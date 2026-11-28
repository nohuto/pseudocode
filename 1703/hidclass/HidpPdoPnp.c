/*
 * XREFs of HidpPdoPnp @ 0x1C0026130
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C00260B0 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0006440 (WPP_RECORDER_SF_qdqqcc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000FA54 (CompleteAllPendingReadsForCollection.c)
 *     HidpFreePowerEventIrp @ 0x1C000FBCC (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001045C (WPP_RECORDER_SF_qdqLd.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0010A54 (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012058 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qLLdddd @ 0x1C0013EDC (WPP_RECORDER_SF_qLLdddd.c)
 *     DequeueAllPdoPowerDelayedIrps @ 0x1C00166B8 (DequeueAllPdoPowerDelayedIrps.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C00179C4 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0018D60 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpQueryIdForClientPdo @ 0x1C0026540 (HidpQueryIdForClientPdo.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 *     HidpRegisterDeviceInterface @ 0x1C0027360 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0027510 (HidpSetProperties.c)
 *     HidpRemoveCollectionPDO @ 0x1C002C45C (HidpRemoveCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002C760 (HidpUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int *v5; // r14
  __int64 v6; // r12
  unsigned __int8 MinorFunction; // si
  int IdForClientPdo; // edi
  unsigned __int64 v9; // rdx
  __int64 v11; // r9
  _IO_SECURITY_CONTEXT *v12; // r15
  unsigned int v13; // ecx
  int v14; // eax
  unsigned int v15; // ecx
  _QWORD *PoolWithTag; // rdi
  _IO_STACK_LOCATION *v17; // rdx
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  _LARGE_INTEGER ByteOffset; // rcx
  void (__fastcall *v22)(_QWORD, _QWORD); // rax
  int v23; // eax
  _QWORD *v24; // rax
  void (__fastcall *v25)(_QWORD, __int64); // rax
  int v26; // eax
  int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  _IRP *v32; // rcx
  __int64 v33; // r8
  int v34; // r9d
  int v35; // eax
  _LARGE_INTEGER v36; // rax
  __int64 v37; // rcx
  int v38; // [rsp+20h] [rbp-78h]
  __int128 v39; // [rsp+60h] [rbp-38h] BYREF

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      71,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v5 = (int *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 96) + 32LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction != 7
    && (MinorFunction == 8
     || (MinorFunction >= 0x13u || MinorFunction < 0xAu)
     && (MinorFunction == 19 || MinorFunction == 9 || MinorFunction <= 6u || MinorFunction == 20 || MinorFunction == 23)) )
  {
    WPP_RECORDER_SF_qdqqcc(
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 624LL),
      4,
      4,
      72,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *(_QWORD *)v6,
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)v2,
      27,
      CurrentStackLocation->MinorFunction);
  }
  if ( MinorFunction == 7 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length != 4 )
      goto LABEL_16;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      ObfReferenceObject(*(PVOID *)(a1 + 80));
      PoolWithTag[1] = *(_QWORD *)(a1 + 80);
      *(_DWORD *)PoolWithTag = 1;
      v2->IoStatus.Information = (unsigned __int64)PoolWithTag;
      IdForClientPdo = 0;
      goto LABEL_17;
    }
LABEL_89:
    IdForClientPdo = -1073741670;
    goto LABEL_17;
  }
  if ( MinorFunction == 8 )
  {
    v17 = v2->Tail.Overlay.CurrentStackLocation;
    SecurityContext = v17->Parameters.Create.SecurityContext;
    v19 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1;
    if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1 )
      v19 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_NOTIFY.Data4;
    if ( v19 )
    {
      v20 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
        v20 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_HIDPARSE.Data4;
      if ( !v20 )
      {
        ByteOffset = v17->Parameters.Read.ByteOffset;
        if ( *(_WORD *)ByteOffset.QuadPart == 40 )
        {
          if ( *(_WORD *)(ByteOffset.QuadPart + 2) )
          {
            IdForClientPdo = 0;
            *(_QWORD *)(ByteOffset.QuadPart + 32) = HidP_GetCaps;
            goto LABEL_17;
          }
        }
      }
    }
    else
    {
      v36 = v17->Parameters.Read.ByteOffset;
      if ( *(_WORD *)v36.QuadPart == 48 )
      {
        if ( *(_WORD *)(v36.QuadPart + 2) )
        {
          v37 = *(_QWORD *)(v36.QuadPart + 32);
          if ( v37 )
          {
            *(_QWORD *)(a1 + 152) = v37;
            IdForClientPdo = 0;
            *(_QWORD *)(a1 + 160) = *(_QWORD *)(v36.QuadPart + 40);
            goto LABEL_17;
          }
        }
      }
    }
    goto LABEL_16;
  }
  if ( MinorFunction >= 0x13u || MinorFunction < 0xAu )
  {
    if ( MinorFunction == 19 )
    {
      IdForClientPdo = HidpQueryIdForClientPdo(a1, v2);
      goto LABEL_17;
    }
    switch ( MinorFunction )
    {
      case 0u:
        IdForClientPdo = HidpStartCollectionPDO(v6, a1 + 32);
        if ( IdForClientPdo >= 0 )
        {
          v22 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 152);
          if ( v22 )
          {
            if ( v22 != MmBadPointer )
              v22(*(_QWORD *)(a1 + 160), 0LL);
          }
        }
        goto LABEL_17;
      case 1u:
      case 2u:
      case 0x17u:
        v26 = *(_DWORD *)(a1 + 36);
        *v5 = v26;
        *(_DWORD *)(a1 + 36) = 6;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v6 + 592),
          4,
          4,
          73,
          (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v26);
        v27 = *v5;
        if ( *v5 == 3 )
        {
          HidpUnregisterDeviceInterface(a1 + 32);
        }
        else if ( *v5 != 5 )
        {
          if ( *v5 != 6 )
          {
            LOBYTE(v27) = 2;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v6 + 592),
              v27,
              4,
              75,
              (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              *v5);
          }
          goto LABEL_75;
        }
        v28 = *(unsigned int *)(a1 + 44);
        v39 = 0LL;
        v29 = *(_QWORD *)(v6 + 80) + 336 * v28;
        CompleteAllPendingReadsForCollection((_QWORD *)v6, v29);
        WPP_RECORDER_SF_qdqLd(
          *(_QWORD *)(v6 + 592),
          4,
          4,
          74,
          (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          *(_DWORD *)(a1 + 168),
          *(_DWORD *)(v29 + 12));
        DequeueAllPdoPowerDelayedIrps(a1 + 32, &v39);
        while ( 1 )
        {
          v30 = v39;
          if ( (__int128 *)v39 == &v39 )
            break;
          v31 = *(_QWORD *)v39;
          if ( *(__int128 **)(v39 + 8) != &v39 || *(_QWORD *)(v31 + 8) != (_QWORD)v39 )
            __fastfail(3u);
          *(_QWORD *)&v39 = *(_QWORD *)v39;
          *(_QWORD *)(v31 + 8) = &v39;
          v32 = (_IRP *)(v30 - 168);
          v32->IoStatus.Status = -1073741810;
          IofCompleteRequest(v32, 0);
        }
        HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v6, (__int64 **)(a1 + 32));
        CheckAndRecoverFromStopS0IdleLeak(v6, a1 + 32, v33, v34);
LABEL_75:
        if ( MinorFunction == 2 )
        {
          HidpRemoveCollectionPDO(v6, a1 + 32);
          IdForClientPdo = 0;
        }
        else
        {
LABEL_58:
          IdForClientPdo = 0;
        }
        goto LABEL_17;
      case 3u:
        if ( *(_DWORD *)(a1 + 36) != 6 )
          goto LABEL_58;
        v35 = *v5;
        *(_DWORD *)(a1 + 36) = *v5;
        if ( v35 != 3 )
          goto LABEL_58;
        HidpRegisterDeviceInterface(a1 + 32, 0x1C0000000uLL);
        HidpSetProperties(a1 + 32);
        IdForClientPdo = 0;
        goto LABEL_17;
      case 4u:
        if ( *v5 == 1 )
          goto LABEL_58;
        HidpUnregisterDeviceInterface(a1 + 32);
        HidpFreePowerEventIrp(*(_QWORD *)(v6 + 80) + 336LL * *(unsigned int *)(a1 + 44));
        v25 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
        *(_DWORD *)(a1 + 36) = 5;
        if ( !v25 || v25 == MmBadPointer )
          goto LABEL_58;
        v25(*(_QWORD *)(a1 + 160), 1LL);
        IdForClientPdo = 0;
        goto LABEL_17;
      case 5u:
        IdForClientPdo = 0;
        *v5 = *(_DWORD *)(a1 + 36);
        *(_DWORD *)(a1 + 36) = 4;
        goto LABEL_17;
      case 6u:
        if ( *(_DWORD *)(a1 + 36) == 4 )
          *(_DWORD *)(a1 + 36) = *v5;
        goto LABEL_58;
      case 9u:
        v11 = *(_QWORD *)(a1 + 96);
        v12 = v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
        if ( v12 )
        {
          *(_OWORD *)&v12->SecurityQos = *(_OWORD *)(v11 + 256);
          *(_OWORD *)&v12->DesiredAccess = *(_OWORD *)(v11 + 272);
          *(_OWORD *)&v12[1].AccessState = *(_OWORD *)(v11 + 288);
          *(_OWORD *)&v12[2].SecurityQos = *(_OWORD *)(v11 + 304);
          v13 = HIDWORD(v12->SecurityQos) & 0xFFFFFF03 | 0x80;
          HIDWORD(v12->SecurityQos) = v13;
          if ( *((_BYTE *)v5 + 256) )
            v14 = 0;
          else
            v14 = 256;
          v15 = v14 | v13 & 0xFFFFFEFF | 0x200;
          HIDWORD(v12->SecurityQos) = v15;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qLLdddd(
              *(_QWORD *)(v11 + 624),
              (v15 >> 12) & 1,
              (v15 >> 13) & 1,
              v11,
              v38,
              *(_QWORD *)(v11 + 32),
              v12[1].FullCreateOptions,
              (char)v12[2].SecurityQos,
              (v15 & 0x400) != 0,
              (v15 & 0x800) != 0,
              (v15 & 0x1000) != 0,
              (v15 & 0x2000) != 0);
          IdForClientPdo = 0;
        }
        else
        {
          IdForClientPdo = -1073741438;
        }
        v2->IoStatus.Information = (unsigned __int64)v12;
        goto LABEL_17;
      case 0x14u:
        v23 = *(_DWORD *)(a1 + 36);
        if ( v23 >= 4 )
        {
          if ( v23 == 4 )
          {
            v2->IoStatus.Information |= 4uLL;
          }
          else if ( v23 == 6 )
          {
            v2->IoStatus.Information |= 1uLL;
          }
          else if ( (unsigned int)(v23 - 7) <= 1 )
          {
            v2->IoStatus.Information |= 8uLL;
          }
        }
        IdForClientPdo = 0;
        goto LABEL_17;
      case 0x15u:
        v24 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
        if ( v24 )
        {
          v24[2] = 0LL;
          IdForClientPdo = 0;
          *(GUID *)v24 = GUID_BUS_TYPE_HID;
          *((_DWORD *)v24 + 4) = 15;
          *((_DWORD *)v24 + 5) = *(_DWORD *)(v6 + 440);
          v2->IoStatus.Information = (unsigned __int64)v24;
          goto LABEL_17;
        }
        v2->IoStatus.Information = 0LL;
        break;
      default:
        goto LABEL_16;
    }
    goto LABEL_89;
  }
LABEL_16:
  IdForClientPdo = v2->IoStatus.Status;
LABEL_17:
  v2->IoStatus.Status = IdForClientPdo;
  IofCompleteRequest(v2, 0);
  if ( (int)(IdForClientPdo + 0x80000000) >= 0 && IdForClientPdo != -1073741637 )
  {
    v9 = 0x1C0000000uLL;
    switch ( MinorFunction )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
      case 8u:
      case 9u:
      case 0x13u:
      case 0x14u:
      case 0x17u:
        WPP_RECORDER_SF_qdqqccd(
          *(_QWORD *)(v6 + 592),
          *((_QWORD *)v5 + 8),
          4,
          76,
          (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
          *(_QWORD *)(*((_QWORD *)v5 + 8) + 32LL),
          v5[2],
          *((_QWORD *)v5 + 6),
          (char)v2,
          27,
          MinorFunction,
          IdForClientPdo);
        break;
      default:
        break;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      4,
      77,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return (unsigned int)IdForClientPdo;
}
