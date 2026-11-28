/*
 * XREFs of HidpPdoPnp @ 0x1C0021B00
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0021A90 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000D4DC (CompleteAllPendingReadsForCollection.c)
 *     HidpFreePowerEventIrp @ 0x1C000D64C (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000DF14 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qddd @ 0x1C000E15C (WPP_RECORDER_SF_qddd.c)
 *     WPP_RECORDER_SF_LLdddd @ 0x1C0010194 (WPP_RECORDER_SF_LLdddd.c)
 *     DequeueAllPdoPowerDelayedIrps @ 0x1C0012164 (DequeueAllPdoPowerDelayedIrps.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00142C8 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021E30 (HidpQueryIdForClientPdo.c)
 *     HidpStartCollectionPDO @ 0x1C0022560 (HidpStartCollectionPDO.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022820 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022920 (HidpSetProperties.c)
 *     HidpRemoveCollectionPDO @ 0x1C0027944 (HidpRemoveCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C0027C38 (HidpUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IRP *v4; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v7; // rsi
  __int64 v8; // r14
  int MinorFunction; // ebp
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  _LARGE_INTEGER ByteOffset; // rcx
  int Status; // edi
  int v15; // edx
  _QWORD *PoolWithTag; // rdi
  unsigned __int64 ProviderId; // r15
  unsigned int v19; // eax
  unsigned int v20; // ebp
  void (__fastcall *v21)(_QWORD, _QWORD); // rax
  int v22; // eax
  _QWORD *v23; // rax
  int v24; // eax
  void (__fastcall *v25)(_QWORD, __int64); // rax
  int v26; // eax
  __int64 v27; // rax
  _DWORD *v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rax
  _IRP *v31; // rcx
  int v32; // eax
  _LARGE_INTEGER v33; // rax
  __int64 v34; // rcx
  int v35; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+30h] [rbp-58h]
  __int128 v37; // [rsp+60h] [rbp-28h] BYREF

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      67,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  v7 = a1 + 32;
  v8 = *(_QWORD *)(a1 + 96) + 32LL;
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
        ObfReferenceObject(*(PVOID *)(v7 + 48));
        PoolWithTag[1] = *(_QWORD *)(v7 + 48);
        *(_DWORD *)PoolWithTag = 1;
        v4->IoStatus.Information = (unsigned __int64)PoolWithTag;
        Status = 0;
        goto LABEL_18;
      }
      goto LABEL_76;
    }
LABEL_17:
    Status = v4->IoStatus.Status;
    goto LABEL_18;
  }
  if ( CurrentStackLocation->MinorFunction < 0x13u && CurrentStackLocation->MinorFunction >= 0xAu )
    goto LABEL_17;
  if ( CurrentStackLocation->MinorFunction == 19 )
  {
    Status = HidpQueryIdForClientPdo(a1, v4);
    goto LABEL_18;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      Status = HidpStartCollectionPDO(*(_QWORD *)(a1 + 96) + 32LL, a1 + 32);
      if ( Status >= 0 )
      {
        v21 = *(void (__fastcall **)(_QWORD, _QWORD))(v7 + 120);
        if ( v21 )
        {
          if ( v21 != MmBadPointer )
            v21(*(_QWORD *)(v7 + 128), 0LL);
        }
      }
      goto LABEL_18;
    case 1u:
    case 2u:
    case 0x17u:
      v26 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)v7 = v26;
      *(_DWORD *)(a1 + 36) = 6;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(v8 + 592),
        4u,
        4u,
        0x44u,
        (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
        *(_QWORD *)(a1 + 80),
        v26);
      if ( *(_DWORD *)v7 == 3 )
      {
        HidpUnregisterDeviceInterface(a1 + 32);
      }
      else if ( *(_DWORD *)v7 != 5 )
      {
        if ( *(_DWORD *)v7 == 6 )
        {
          LODWORD(v36) = 6;
          WPP_RECORDER_SF_qL(
            *(_QWORD *)(v8 + 592),
            2u,
            4u,
            0x46u,
            (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
            *(_QWORD *)(a1 + 80),
            v36);
        }
        else
        {
          LODWORD(v36) = *(_DWORD *)v7;
          WPP_RECORDER_SF_qL(
            *(_QWORD *)(v8 + 592),
            2u,
            4u,
            0x47u,
            (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
            *(_QWORD *)(a1 + 80),
            v36);
        }
        goto LABEL_59;
      }
      v27 = *(unsigned int *)(a1 + 44);
      v37 = 0LL;
      v28 = (_DWORD *)(*(_QWORD *)(v8 + 80) + 312 * v27);
      CompleteAllPendingReadsForCollection((__int64)v28);
      LODWORD(v36) = *v28;
      WPP_RECORDER_SF_qddd(
        *(_QWORD *)(v8 + 592),
        4u,
        4u,
        0x45u,
        (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
        *(_QWORD *)(v7 + 48),
        v36,
        *(_DWORD *)(v7 + 136),
        v28[2]);
      DequeueAllPdoPowerDelayedIrps(v7, &v37);
      while ( 1 )
      {
        v29 = v37;
        if ( (__int128 *)v37 == &v37 )
          break;
        v30 = *(_QWORD *)v37;
        if ( *(__int128 **)(v37 + 8) != &v37 || *(_QWORD *)(v30 + 8) != (_QWORD)v37 )
          __fastfail(3u);
        *(_QWORD *)&v37 = *(_QWORD *)v37;
        *(_QWORD *)(v30 + 8) = &v37;
        v31 = (_IRP *)(v29 - 168);
        v31->IoStatus.Status = -1073741810;
        IofCompleteRequest(v31, 0);
      }
      HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v8, (__int64 **)v7);
LABEL_59:
      if ( (_BYTE)MinorFunction == 2 )
      {
        HidpRemoveCollectionPDO(v8, v7);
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
      v32 = *(_DWORD *)v7;
      *(_DWORD *)(a1 + 36) = *(_DWORD *)v7;
      if ( v32 != 3 )
        goto LABEL_41;
      HidpRegisterDeviceInterface(a1 + 32);
      HidpSetProperties(a1 + 32);
      Status = 0;
      goto LABEL_18;
    case 4u:
      if ( *(_DWORD *)v7 == 1 )
        goto LABEL_41;
      HidpUnregisterDeviceInterface(a1 + 32);
      HidpFreePowerEventIrp(*(_QWORD *)(v8 + 80) + 312LL * *(unsigned int *)(a1 + 44));
      v25 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
      *(_DWORD *)(a1 + 36) = 5;
      if ( !v25 || v25 == MmBadPointer )
        goto LABEL_41;
      v25(*(_QWORD *)(a1 + 160), 1LL);
      Status = 0;
      goto LABEL_18;
    case 5u:
      v24 = *(_DWORD *)(a1 + 36);
      Status = 0;
      *(_DWORD *)v7 = v24;
      *(_DWORD *)(v7 + 4) = 4;
      goto LABEL_18;
    case 6u:
      if ( *(_DWORD *)(a1 + 36) == 4 )
        *(_DWORD *)(a1 + 36) = *(_DWORD *)v7;
      goto LABEL_41;
    case 8u:
      SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
      v11 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1 )
        v11 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_NOTIFY.Data4;
      if ( v11 )
      {
        v12 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1;
        if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
          v12 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_HIDPARSE.Data4;
        if ( !v12 )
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
        v33 = CurrentStackLocation->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v33.QuadPart == 48 )
        {
          if ( *(_WORD *)(v33.QuadPart + 2) )
          {
            v34 = *(_QWORD *)(v33.QuadPart + 32);
            if ( v34 )
            {
              *(_QWORD *)(a1 + 152) = v34;
              Status = 0;
              *(_QWORD *)(v7 + 128) = *(_QWORD *)(v33.QuadPart + 40);
              goto LABEL_18;
            }
          }
        }
      }
      goto LABEL_17;
    case 9u:
      ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
      if ( ProviderId )
      {
        *(_OWORD *)ProviderId = *(_OWORD *)(*(_QWORD *)(a1 + 96) + 256LL);
        *(_OWORD *)(ProviderId + 16) = *(_OWORD *)(v8 + 240);
        *(_OWORD *)(ProviderId + 32) = *(_OWORD *)(v8 + 256);
        *(_OWORD *)(ProviderId + 48) = *(_OWORD *)(v8 + 272);
        v19 = *(_DWORD *)(ProviderId + 4) & 0xFFFFFF03 | 0x80;
        *(_DWORD *)(ProviderId + 4) = v19;
        v20 = v19 ^ ((unsigned __int16)v19 ^ ((*(_BYTE *)(a1 + 192) == 0) << 8)) & 0x100 | 0x200;
        *(_DWORD *)(ProviderId + 4) = v20;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_LLdddd(*(_QWORD *)(v8 + 592), (v20 >> 12) & 1, (v20 >> 13) & 1, a4, v35);
        Status = 0;
      }
      else
      {
        Status = -1073741438;
      }
      v4->IoStatus.Information = ProviderId;
      goto LABEL_18;
    case 0x14u:
      v22 = *(_DWORD *)(a1 + 36);
      if ( v22 >= 4 )
      {
        if ( v22 == 4 )
        {
          v4->IoStatus.Information |= 4uLL;
        }
        else if ( v22 == 6 )
        {
          v4->IoStatus.Information |= 1uLL;
        }
        else if ( (unsigned int)(v22 - 7) <= 1 )
        {
          v4->IoStatus.Information |= 8uLL;
        }
      }
      Status = 0;
      goto LABEL_18;
    case 0x15u:
      v23 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      if ( v23 )
      {
        v23[2] = 0LL;
        Status = 0;
        *(GUID *)v23 = GUID_BUS_TYPE_HID;
        *((_DWORD *)v23 + 4) = 15;
        *((_DWORD *)v23 + 5) = *(_DWORD *)(v8 + 440);
        v4->IoStatus.Information = (unsigned __int64)v23;
        goto LABEL_18;
      }
      v4->IoStatus.Information = 0LL;
      break;
    default:
      goto LABEL_17;
  }
LABEL_76:
  Status = -1073741670;
LABEL_18:
  v4->IoStatus.Status = Status;
  IofCompleteRequest(v4, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v15) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      4,
      72,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return (unsigned int)Status;
}
