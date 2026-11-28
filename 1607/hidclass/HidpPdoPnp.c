/*
 * XREFs of HidpPdoPnp @ 0x1C0021810
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C00217A0 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000DB84 (CompleteAllPendingReadsForCollection.c)
 *     HidpFreePowerEventIrp @ 0x1C000DCF4 (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000E5BC (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qddd @ 0x1C000E804 (WPP_RECORDER_SF_qddd.c)
 *     WPP_RECORDER_SF_LLdddd @ 0x1C0010980 (WPP_RECORDER_SF_LLdddd.c)
 *     DequeueAllPdoPowerDelayedIrps @ 0x1C0012964 (DequeueAllPdoPowerDelayedIrps.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0013CD4 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0014CD0 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021B30 (HidpQueryIdForClientPdo.c)
 *     HidpStartCollectionPDO @ 0x1C0022260 (HidpStartCollectionPDO.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022520 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022620 (HidpSetProperties.c)
 *     HidpRemoveCollectionPDO @ 0x1C0027B14 (HidpRemoveCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C0027E08 (HidpUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v5; // r14
  __int64 v6; // rsi
  int MinorFunction; // ebp
  _IO_SECURITY_CONTEXT *SecurityContext; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  _LARGE_INTEGER ByteOffset; // rdx
  int Status; // edi
  int v13; // edx
  _QWORD *PoolWithTag; // rdi
  unsigned __int64 ProviderId; // rbp
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int v19; // esi
  void (__fastcall *v20)(_QWORD, _QWORD); // rax
  int v21; // eax
  _QWORD *v22; // rax
  int v23; // eax
  void (__fastcall *v24)(_QWORD, __int64); // rax
  int v25; // eax
  __int64 v26; // rax
  _DWORD *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rax
  _IRP *v30; // rcx
  int v31; // r8d
  int v32; // r9d
  int v33; // eax
  _LARGE_INTEGER v34; // rax
  __int64 v35; // rcx
  int v36; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+30h] [rbp-58h]
  __int128 v38; // [rsp+60h] [rbp-28h] BYREF

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      69,
      (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v5 = a1 + 32;
  v6 = *(_QWORD *)(a1 + 96) + 32LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 7 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        ObfReferenceObject(*(PVOID *)(v5 + 48));
        PoolWithTag[1] = *(_QWORD *)(v5 + 48);
        *(_DWORD *)PoolWithTag = 1;
        v2->IoStatus.Information = (unsigned __int64)PoolWithTag;
        Status = 0;
        goto LABEL_18;
      }
      goto LABEL_75;
    }
LABEL_17:
    Status = v2->IoStatus.Status;
    goto LABEL_18;
  }
  if ( CurrentStackLocation->MinorFunction < 0x13u && CurrentStackLocation->MinorFunction >= 0xAu )
    goto LABEL_17;
  if ( CurrentStackLocation->MinorFunction == 19 )
  {
    Status = HidpQueryIdForClientPdo(a1, v2);
    goto LABEL_18;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      Status = HidpStartCollectionPDO(*(_QWORD *)(a1 + 96) + 32LL, a1 + 32);
      if ( Status >= 0 )
      {
        v20 = *(void (__fastcall **)(_QWORD, _QWORD))(v5 + 120);
        if ( v20 )
        {
          if ( v20 != MmBadPointer )
            v20(*(_QWORD *)(v5 + 128), 0LL);
        }
      }
      goto LABEL_18;
    case 1u:
    case 2u:
    case 0x17u:
      v25 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)v5 = v25;
      *(_DWORD *)(a1 + 36) = 6;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(v6 + 592),
        4u,
        4u,
        0x46u,
        (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
        *(_QWORD *)(a1 + 80),
        v25);
      if ( *(_DWORD *)v5 == 3 )
      {
        HidpUnregisterDeviceInterface(a1 + 32);
      }
      else if ( *(_DWORD *)v5 != 5 )
      {
        if ( *(_DWORD *)v5 != 6 )
        {
          LODWORD(v37) = *(_DWORD *)v5;
          WPP_RECORDER_SF_qL(
            *(_QWORD *)(v6 + 592),
            2u,
            4u,
            0x48u,
            (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
            *(_QWORD *)(a1 + 80),
            v37);
        }
        goto LABEL_58;
      }
      v26 = *(unsigned int *)(a1 + 44);
      v38 = 0LL;
      v27 = (_DWORD *)(*(_QWORD *)(v6 + 80) + 312 * v26);
      CompleteAllPendingReadsForCollection((__int64)v27);
      LODWORD(v37) = *v27;
      WPP_RECORDER_SF_qddd(
        *(_QWORD *)(v6 + 592),
        4u,
        4u,
        0x47u,
        (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
        *(_QWORD *)(v5 + 48),
        v37,
        *(_DWORD *)(v5 + 136),
        v27[2]);
      DequeueAllPdoPowerDelayedIrps(v5, &v38);
      while ( 1 )
      {
        v28 = v38;
        if ( (__int128 *)v38 == &v38 )
          break;
        v29 = *(_QWORD *)v38;
        if ( *(__int128 **)(v38 + 8) != &v38 || *(_QWORD *)(v29 + 8) != (_QWORD)v38 )
          __fastfail(3u);
        *(_QWORD *)&v38 = *(_QWORD *)v38;
        *(_QWORD *)(v29 + 8) = &v38;
        v30 = (_IRP *)(v28 - 168);
        v30->IoStatus.Status = -1073741810;
        IofCompleteRequest(v30, 0);
      }
      HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v6, (__int64 **)v5);
      CheckAndRecoverFromStopS0IdleLeak(v6, v5, v31, v32);
LABEL_58:
      if ( (_BYTE)MinorFunction == 2 )
      {
        HidpRemoveCollectionPDO(v6, v5);
        Status = 0;
      }
      else
      {
LABEL_41:
        Status = 0;
      }
      goto LABEL_18;
    case 3u:
      if ( *(_DWORD *)(a1 + 36) != 6 )
        goto LABEL_41;
      v33 = *(_DWORD *)v5;
      *(_DWORD *)(a1 + 36) = *(_DWORD *)v5;
      if ( v33 != 3 )
        goto LABEL_41;
      HidpRegisterDeviceInterface(a1 + 32);
      HidpSetProperties(a1 + 32);
      Status = 0;
      goto LABEL_18;
    case 4u:
      if ( *(_DWORD *)v5 == 1 )
        goto LABEL_41;
      HidpUnregisterDeviceInterface(a1 + 32);
      HidpFreePowerEventIrp(*(_QWORD *)(v6 + 80) + 312LL * *(unsigned int *)(a1 + 44));
      v24 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
      *(_DWORD *)(a1 + 36) = 5;
      if ( !v24 || v24 == MmBadPointer )
        goto LABEL_41;
      v24(*(_QWORD *)(a1 + 160), 1LL);
      Status = 0;
      goto LABEL_18;
    case 5u:
      v23 = *(_DWORD *)(a1 + 36);
      Status = 0;
      *(_DWORD *)v5 = v23;
      *(_DWORD *)(v5 + 4) = 4;
      goto LABEL_18;
    case 6u:
      if ( *(_DWORD *)(a1 + 36) == 4 )
        *(_DWORD *)(a1 + 36) = *(_DWORD *)v5;
      goto LABEL_41;
    case 8u:
      SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
      v9 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1 )
        v9 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_NOTIFY.Data4;
      if ( v9 )
      {
        v10 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1;
        if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
          v10 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_HIDPARSE.Data4;
        if ( !v10 )
        {
          ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
          if ( *(_WORD *)ByteOffset.QuadPart == 40 )
          {
            if ( *(_WORD *)(ByteOffset.QuadPart + 2) )
            {
              Status = 0;
              *(_QWORD *)(ByteOffset.QuadPart + 32) = HidP_GetCaps;
              goto LABEL_18;
            }
          }
        }
      }
      else
      {
        v34 = CurrentStackLocation->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v34.QuadPart == 48 )
        {
          if ( *(_WORD *)(v34.QuadPart + 2) )
          {
            v35 = *(_QWORD *)(v34.QuadPart + 32);
            if ( v35 )
            {
              *(_QWORD *)(a1 + 152) = v35;
              Status = 0;
              *(_QWORD *)(v5 + 128) = *(_QWORD *)(v34.QuadPart + 40);
              goto LABEL_18;
            }
          }
        }
      }
      goto LABEL_17;
    case 9u:
      ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
      v17 = *(_QWORD *)(a1 + 96);
      if ( ProviderId )
      {
        *(_OWORD *)ProviderId = *(_OWORD *)(v17 + 256);
        *(_OWORD *)(ProviderId + 16) = *(_OWORD *)(v17 + 272);
        *(_OWORD *)(ProviderId + 32) = *(_OWORD *)(v17 + 288);
        *(_OWORD *)(ProviderId + 48) = *(_OWORD *)(v17 + 304);
        v18 = *(_DWORD *)(ProviderId + 4) & 0xFFFFFF03 | 0x80;
        *(_DWORD *)(ProviderId + 4) = v18;
        v19 = v18 ^ ((unsigned __int16)v18 ^ ((*(_BYTE *)(a1 + 192) == 0) << 8)) & 0x100 | 0x200;
        *(_DWORD *)(ProviderId + 4) = v19;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_LLdddd(*(_QWORD *)(v17 + 624), (v19 >> 12) & 1, (v19 >> 13) & 1, v17, v36);
        Status = 0;
      }
      else
      {
        Status = -1073741438;
      }
      v2->IoStatus.Information = ProviderId;
      goto LABEL_18;
    case 0x14u:
      v21 = *(_DWORD *)(a1 + 36);
      if ( v21 >= 4 )
      {
        if ( v21 == 4 )
        {
          v2->IoStatus.Information |= 4uLL;
        }
        else if ( v21 == 6 )
        {
          v2->IoStatus.Information |= 1uLL;
        }
        else if ( (unsigned int)(v21 - 7) <= 1 )
        {
          v2->IoStatus.Information |= 8uLL;
        }
      }
      Status = 0;
      goto LABEL_18;
    case 0x15u:
      v22 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      if ( v22 )
      {
        v22[2] = 0LL;
        Status = 0;
        *(GUID *)v22 = GUID_BUS_TYPE_HID;
        *((_DWORD *)v22 + 4) = 15;
        *((_DWORD *)v22 + 5) = *(_DWORD *)(v6 + 440);
        v2->IoStatus.Information = (unsigned __int64)v22;
        goto LABEL_18;
      }
      v2->IoStatus.Information = 0LL;
      break;
    default:
      goto LABEL_17;
  }
LABEL_75:
  Status = -1073741670;
LABEL_18:
  v2->IoStatus.Status = Status;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      4,
      73,
      (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids);
  }
  return (unsigned int)Status;
}
