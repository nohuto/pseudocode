/*
 * XREFs of HidpPdoPnp @ 0x1C0028190
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0028110 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C00066E0 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C0006C60 (WPP_RECORDER_SF_qdqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C000FA04 (CompleteAllPendingReadsForPdo.c)
 *     HidpFreePowerEventIrp @ 0x1C000FBA0 (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0010A30 (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012038 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qLLdddd @ 0x1C0014440 (WPP_RECORDER_SF_qLLdddd.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x1C0016D48 (DequeueAllPowerDelayedIrpsForPdo.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0018134 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0019558 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpQueryIdForClientPdo @ 0x1C0028530 (HidpQueryIdForClientPdo.c)
 *     HidpStartCollectionPDO @ 0x1C00290F0 (HidpStartCollectionPDO.c)
 *     HidpRegisterDeviceInterface @ 0x1C00293C0 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0029560 (HidpSetProperties.c)
 *     HidpRemoveCollectionPDO @ 0x1C002E51C (HidpRemoveCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002E834 (HidpUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2)
{
  void *v4; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int *v6; // r14
  __int64 v7; // r12
  unsigned int MinorFunction; // r15d
  int Status; // ebx
  int v10; // edx
  _QWORD *PoolWithTag; // rbx
  _IO_STACK_LOCATION *v13; // rdx
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _LARGE_INTEGER ByteOffset; // rcx
  _IO_SECURITY_CONTEXT *v18; // rbp
  __int64 v19; // r9
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // ecx
  void (__fastcall *v23)(_QWORD, _QWORD); // rax
  int v24; // eax
  _QWORD *v25; // rax
  int v26; // eax
  void (__fastcall *v27)(_QWORD, __int64); // rax
  int v28; // eax
  int v29; // edx
  PVOID v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  _IRP *v33; // rcx
  __int64 v34; // r8
  int v35; // r9d
  int v36; // eax
  _LARGE_INTEGER v37; // rax
  __int64 v38; // rcx
  int v39; // [rsp+20h] [rbp-78h]
  _QWORD v40[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = &WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v4,
      4,
      71,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = (int *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 96) + 32LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction != 7 )
  {
    if ( MinorFunction == 8 )
    {
LABEL_7:
      WPP_RECORDER_SF_qdqqcc(
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 632LL),
        4,
        4,
        72,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
        *(_QWORD *)v7,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        (char)a2,
        27,
        CurrentStackLocation->MinorFunction);
    }
    else if ( MinorFunction >= 0x13 || MinorFunction < 0xA )
    {
      switch ( CurrentStackLocation->MinorFunction )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 9u:
        case 0x13u:
        case 0x14u:
        case 0x17u:
          goto LABEL_7;
        default:
          break;
      }
    }
  }
  if ( MinorFunction == 7 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length != 4 )
      goto LABEL_12;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      ObfReferenceObject(*((PVOID *)v6 + 6));
      PoolWithTag[1] = *((_QWORD *)v6 + 6);
      *(_DWORD *)PoolWithTag = 1;
      a2->IoStatus.Information = (unsigned __int64)PoolWithTag;
      Status = 0;
    }
    else
    {
      Status = -1073741670;
    }
  }
  else
  {
    if ( MinorFunction == 8 )
    {
      v13 = a2->Tail.Overlay.CurrentStackLocation;
      SecurityContext = v13->Parameters.Create.SecurityContext;
      v15 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1 )
        v15 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_NOTIFY.Data4;
      if ( v15 )
      {
        v16 = (__int64)SecurityContext->SecurityQos - *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1;
        if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
          v16 = (__int64)SecurityContext->AccessState - *(_QWORD *)GUID_HID_INTERFACE_HIDPARSE.Data4;
        if ( !v16 )
        {
          ByteOffset = v13->Parameters.Read.ByteOffset;
          if ( *(_WORD *)ByteOffset.QuadPart == 40 )
          {
            if ( *(_WORD *)(ByteOffset.QuadPart + 2) )
            {
              Status = 0;
              *(_QWORD *)(ByteOffset.QuadPart + 32) = HidP_GetCaps;
              goto LABEL_13;
            }
          }
        }
      }
      else
      {
        v37 = v13->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v37.QuadPart == 48 )
        {
          if ( *(_WORD *)(v37.QuadPart + 2) )
          {
            v38 = *(_QWORD *)(v37.QuadPart + 32);
            if ( v38 )
            {
              *(_QWORD *)(a1 + 152) = v38;
              Status = 0;
              *((_QWORD *)v6 + 16) = *(_QWORD *)(v37.QuadPart + 40);
              goto LABEL_13;
            }
          }
        }
      }
      goto LABEL_12;
    }
    if ( MinorFunction < 0x13 && MinorFunction >= 0xA )
    {
LABEL_12:
      Status = a2->IoStatus.Status;
      goto LABEL_13;
    }
    switch ( MinorFunction )
    {
      case 0u:
        Status = HidpStartCollectionPDO(v7, a1 + 32);
        if ( Status >= 0 )
        {
          v23 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v6 + 15);
          if ( v23 )
          {
            if ( v23 != MmBadPointer )
              v23(*((_QWORD *)v6 + 16), 0LL);
          }
        }
        break;
      case 1u:
      case 2u:
      case 0x17u:
        v28 = *(_DWORD *)(a1 + 36);
        *v6 = v28;
        *(_DWORD *)(a1 + 36) = 6;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v7 + 600),
          4,
          4,
          73,
          (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v28);
        v29 = *v6;
        if ( *v6 == 3 )
        {
          HidpUnregisterDeviceInterface(a1 + 32);
        }
        else if ( *v6 != 5 )
        {
          if ( *v6 != 6 )
          {
            LOBYTE(v29) = 2;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v7 + 600),
              v29,
              4,
              75,
              (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
              *(_DWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 80),
              *v6);
          }
          goto LABEL_73;
        }
        CompleteAllPendingReadsForPdo(a1 + 32);
        v30 = *(PVOID *)(v7 + 80);
        if ( v30 && v30 != MmBadPointer )
          HidpFreePowerEventIrp((__int64)v30 + 336 * *(unsigned int *)(a1 + 44));
        v40[1] = v40;
        v40[0] = v40;
        DequeueAllPowerDelayedIrpsForPdo(a1 + 32, v40);
        while ( 1 )
        {
          v31 = v40[0];
          if ( (_QWORD *)v40[0] == v40 )
            break;
          if ( *(_QWORD **)(v40[0] + 8LL) != v40
            || (v32 = *(_QWORD *)v40[0], *(_QWORD *)(*(_QWORD *)v40[0] + 8LL) != v40[0]) )
          {
            __fastfail(3u);
          }
          v40[0] = *(_QWORD *)v40[0];
          *(_QWORD *)(v32 + 8) = v40;
          v33 = (_IRP *)(v31 - 168);
          v33->IoStatus.Status = -1073741810;
          IofCompleteRequest(v33, 0);
        }
        HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v7, (__int64 **)(a1 + 32));
        CheckAndRecoverFromStopS0IdleLeak(v7, a1 + 32, v34, v35);
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v7 + 600),
          4,
          4,
          74,
          (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          *(_DWORD *)(a1 + 168));
LABEL_73:
        if ( (_BYTE)MinorFunction == 2 )
          HidpRemoveCollectionPDO(v7, a1 + 32);
        Status = 0;
        break;
      case 3u:
        if ( *(_DWORD *)(a1 + 36) != 6 )
          goto LABEL_53;
        v36 = *v6;
        *(_DWORD *)(a1 + 36) = *v6;
        if ( v36 != 3 )
          goto LABEL_53;
        HidpRegisterDeviceInterface(a1 + 32, &WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
        HidpSetProperties(a1 + 32);
        Status = 0;
        break;
      case 4u:
        if ( *v6 == 1 )
          goto LABEL_53;
        HidpUnregisterDeviceInterface(a1 + 32);
        HidpFreePowerEventIrp(*(_QWORD *)(v7 + 80) + 336LL * *(unsigned int *)(a1 + 44));
        v27 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
        *(_DWORD *)(a1 + 36) = 5;
        if ( !v27 || v27 == MmBadPointer )
          goto LABEL_53;
        v27(*(_QWORD *)(a1 + 160), 1LL);
        Status = 0;
        break;
      case 5u:
        v26 = *(_DWORD *)(a1 + 36);
        Status = 0;
        *v6 = v26;
        v6[1] = 4;
        break;
      case 6u:
        if ( *(_DWORD *)(a1 + 36) == 4 )
          *(_DWORD *)(a1 + 36) = *v6;
LABEL_53:
        Status = 0;
        break;
      case 9u:
        v18 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
        if ( v18 )
        {
          v19 = *(_QWORD *)(a1 + 96);
          *(_OWORD *)&v18->SecurityQos = *(_OWORD *)(v19 + 256);
          *(_OWORD *)&v18->DesiredAccess = *(_OWORD *)(v19 + 272);
          *(_OWORD *)&v18[1].AccessState = *(_OWORD *)(v19 + 288);
          *(_OWORD *)&v18[2].SecurityQos = *(_OWORD *)(v19 + 304);
          v20 = HIDWORD(v18->SecurityQos) & 0xFFFFFF03 | 0x80;
          HIDWORD(v18->SecurityQos) = v20;
          if ( *(_BYTE *)(a1 + 288) )
            v21 = 0;
          else
            v21 = 256;
          v22 = v21 | v20 & 0xFFFFFEFF | 0x200;
          HIDWORD(v18->SecurityQos) = v22;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qLLdddd(
              *(_QWORD *)(v19 + 632),
              (v22 >> 12) & 1,
              (v22 >> 13) & 1,
              v19,
              v39,
              *(_QWORD *)(v19 + 32),
              v18[1].FullCreateOptions,
              (char)v18[2].SecurityQos,
              (v22 & 0x400) != 0,
              (v22 & 0x800) != 0,
              (v22 & 0x1000) != 0,
              (v22 & 0x2000) != 0);
          Status = 0;
        }
        else
        {
          Status = -1073741438;
        }
        a2->IoStatus.Information = (unsigned __int64)v18;
        break;
      case 0x13u:
        Status = HidpQueryIdForClientPdo(a1, a2);
        break;
      case 0x14u:
        v24 = *(_DWORD *)(a1 + 36);
        if ( v24 >= 4 )
        {
          if ( v24 == 4 )
          {
            a2->IoStatus.Information |= 4uLL;
          }
          else if ( v24 == 6 )
          {
            a2->IoStatus.Information |= 1uLL;
          }
          else if ( (unsigned int)(v24 - 7) <= 1 )
          {
            a2->IoStatus.Information |= 8uLL;
          }
        }
        Status = 0;
        break;
      case 0x15u:
        v25 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
        if ( v25 )
        {
          v25[2] = 0LL;
          Status = 0;
          *(GUID *)v25 = GUID_BUS_TYPE_HID;
          *((_DWORD *)v25 + 4) = 15;
          *((_DWORD *)v25 + 5) = *(_DWORD *)(v7 + 440);
          a2->IoStatus.Information = (unsigned __int64)v25;
        }
        else
        {
          Status = -1073741670;
          a2->IoStatus.Information = 0LL;
        }
        break;
      default:
        goto LABEL_12;
    }
  }
LABEL_13:
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
  {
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
          *(_QWORD *)(v7 + 600),
          *((_QWORD *)v6 + 8),
          4,
          76,
          (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
          *(_QWORD *)(*((_QWORD *)v6 + 8) + 32LL),
          v6[2],
          *((_QWORD *)v6 + 6),
          (char)a2,
          27,
          MinorFunction,
          Status);
        break;
      default:
        break;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      4,
      77,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  return (unsigned int)Status;
}
