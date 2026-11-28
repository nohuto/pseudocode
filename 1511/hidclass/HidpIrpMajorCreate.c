/*
 * XREFs of HidpIrpMajorCreate @ 0x1C0003180
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C00036F0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00058E0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qsd @ 0x1C0005B84 (WPP_RECORDER_SF_qsd.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005C60 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     memset @ 0x1C0007800 (memset.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000D99C (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qDDdd @ 0x1C000DDE8 (WPP_RECORDER_SF_qDDdd.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F85C (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2, __int64 a3)
{
  _IRP *v3; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // r8
  unsigned int v10; // r10d
  unsigned int v11; // r9d
  int v12; // eax
  KSPIN_LOCK *v13; // r13
  KPROCESSOR_MODE RequestorMode; // dl
  KSPIN_LOCK *PoolWithQuotaTag; // rax
  int v16; // edx
  KSPIN_LOCK *v17; // rdi
  int ShareAccess; // ebp
  int v19; // r15d
  int v20; // edx
  KSPIN_LOCK *v21; // r12
  KIRQL v22; // al
  bool v23; // zf
  _DWORD *v24; // rax
  KSPIN_LOCK *v25; // r13
  KSPIN_LOCK v26; // rcx
  KSPIN_LOCK v27; // rcx
  __int64 InitiatorProcess; // rax
  KIRQL LowPart; // al
  int v30; // edx
  int v31; // r8d
  int v32; // r9d
  int v33; // ecx
  int v34; // r9d
  unsigned int v35; // ebp
  int v36; // edx
  __int64 v38; // rdx
  void *v39; // rcx
  int v40; // edx
  int DeviceRecorderLog; // eax
  int v42; // r9d
  int v43; // edx
  int v44; // eax
  int v45; // r9d
  int v46; // edx
  int v47; // edx
  int v48; // r9d
  __int64 v49; // rax
  int v50; // edx
  int v51; // r8d
  int v52; // [rsp+20h] [rbp-78h]
  NTSTATUS RequestorSessionId; // [rsp+50h] [rbp-48h]
  _IO_STACK_LOCATION *v54; // [rsp+58h] [rbp-40h]
  LUID PrivilegeValue; // [rsp+A0h] [rbp+8h] BYREF
  KIRQL v56; // [rsp+B0h] [rbp+18h]
  ULONG pSessionId; // [rsp+B8h] [rbp+20h] BYREF

  v3 = a2;
  pSessionId = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      29,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v35 = -1073741823;
    DeviceRecorderLog = GetDeviceRecorderLog(a1, a2, a3, 30LL);
    LOBYTE(v43) = 3;
    WPP_RECORDER_SF_d(
      DeviceRecorderLog,
      v43,
      v42 - 26,
      v42,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
      1);
    TraceLoggingIrpCreateFailed(a1 + 32, "Receive unexpected Open for FDO");
    goto LABEL_46;
  }
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(a1 + 96) + 32LL;
  v54 = CurrentStackLocation;
  RequestorSessionId = IoGetRequestorSessionId(v3, &pSessionId);
  if ( RequestorSessionId < 0 )
  {
    v44 = GetDeviceRecorderLog(a1, v7, v8, 31LL);
    LOBYTE(v46) = 2;
    WPP_RECORDER_SF_(v44, v46, v45 - 27, v45, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
    v35 = RequestorSessionId;
    goto LABEL_46;
  }
  if ( !pSessionId )
  {
    v38 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v39 = *(void **)(v38 + 32);
    if ( !v39 )
      v39 = *(void **)(v38 + 48);
    RequestorSessionId = SeQuerySessionIdToken(v39, &pSessionId);
  }
  v3->IoStatus.Information = 0LL;
  v9 = *(_DWORD **)(v6 + 80);
  v10 = *(_DWORD *)(a1 + 40);
  if ( !v9 )
    goto LABEL_63;
  if ( v9 == MmBadPointer )
    goto LABEL_63;
  v11 = *(_DWORD *)(v6 + 96);
  v12 = 0;
  if ( !v11 )
    goto LABEL_63;
  while ( v9[78 * v12] != v10 )
  {
    if ( ++v12 >= v11 )
      goto LABEL_63;
  }
  v13 = (KSPIN_LOCK *)&v9[78 * v12];
  if ( !v13 )
  {
LABEL_63:
    TraceLoggingGetClassCollectionFailed(v6, v10);
    v35 = -1073741667;
    LOBYTE(v47) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v6 + 592),
      v47,
      4,
      32,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
      *(_QWORD *)v6,
      157);
    TraceLoggingIrpCreateFailed(v6, "Fail to find collection");
    goto LABEL_46;
  }
  RequestorMode = v3->RequestorMode;
  PrivilegeValue = (LUID)7LL;
  LOBYTE(PrivilegeValue.LowPart) = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  PoolWithQuotaTag = (KSPIN_LOCK *)ExAllocatePoolWithQuotaTag((POOL_TYPE)520, 0x90uLL, 0x43646948u);
  v17 = PoolWithQuotaTag;
  if ( PoolWithQuotaTag )
    memset(PoolWithQuotaTag, 0, 0x90uLL);
  if ( v17 )
  {
    memset(v17, 0, 0x90uLL);
    ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
    v19 = *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16);
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(v6 + 592),
      4,
      4,
      34,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
      *(_QWORD *)v6,
      v19,
      CurrentStackLocation->Parameters.Create.ShareAccess);
    if ( (v19 & 3) == 0 )
    {
      LOBYTE(v20) = 3;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(v6 + 592),
        v20,
        4,
        35,
        (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
        *(_QWORD *)v6,
        v19,
        ShareAccess);
    }
    if ( *(_DWORD *)(a1 + 188) )
    {
      v48 = 36;
    }
    else if ( !*(_DWORD *)(a1 + 168) || ShareAccess )
    {
      if ( *(_DWORD *)(a1 + 180) && (v19 & 1) != 0 )
      {
        v48 = 38;
      }
      else if ( *(_DWORD *)(a1 + 184) && (v19 & 2) != 0 )
      {
        v48 = 39;
      }
      else if ( !*(_DWORD *)(a1 + 172) || (ShareAccess & 1) != 0 )
      {
        if ( !*(_DWORD *)(a1 + 176) || (ShareAccess & 2) != 0 )
        {
          if ( (CurrentStackLocation->Parameters.Create.Options & 1) != 0 )
          {
            v35 = -1073741565;
            LOBYTE(v20) = 3;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v6 + 592),
              v20,
              4,
              43,
              (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
              3);
          }
          else
          {
            v21 = v13 + 4;
            v22 = KeAcquireSpinLockRaiseToDpc(v13 + 4);
            v23 = *(_DWORD *)(v6 + 1624) == 0;
            v56 = v22;
            if ( v23 || (unsigned int)(*(_DWORD *)(a1 + 36) - 3) > 2 )
            {
              v35 = -1073741667;
              TraceLoggingIrpCreateFailed(v6, "Device not started");
            }
            else
            {
              *(_DWORD *)v17 = *(_DWORD *)(a1 + 40);
              v17[1] = v6;
              v17[11] = (KSPIN_LOCK)v54->FileObject;
              *((_BYTE *)v17 + 109) = 0;
              v17[5] = (KSPIN_LOCK)(v17 + 4);
              v17[4] = (KSPIN_LOCK)(v17 + 4);
              v17[3] = (KSPIN_LOCK)(v17 + 2);
              v17[2] = (KSPIN_LOCK)(v17 + 2);
              KeInitializeSpinLock(v17 + 8);
              *((_BYTE *)v17 + 106) = 0;
              v24 = v17 + 6;
              *((_DWORD *)v17 + 21) = 32;
              v25 = v13 + 2;
              *((_DWORD *)v17 + 20) = 0;
              *((_DWORD *)v17 + 30) = 0;
              v26 = *v25;
              v17[6] = *v25;
              v17[7] = (KSPIN_LOCK)v25;
              if ( *(KSPIN_LOCK **)(v26 + 8) != v25 )
                __fastfail(3u);
              *(_QWORD *)(v26 + 8) = v24;
              *v25 = (KSPIN_LOCK)v24;
              *((_WORD *)v17 + 48) = v54->Parameters.Create.FileAttributes;
              *((_DWORD *)v17 + 25) = *(_DWORD *)(v54->Parameters.WMI.ProviderId + 16);
              v27 = v17[11];
              *((_WORD *)v17 + 52) = v54->Parameters.Create.ShareAccess;
              *((_BYTE *)v17 + 110) = PrivilegeValue.LowPart;
              *((_DWORD *)v17 + 28) = 0;
              *((_DWORD *)v17 + 29) = pSessionId;
              InitiatorProcess = IoGetInitiatorProcess(v27);
              *((_DWORD *)v17 + 34) = 0;
              v17[16] = InitiatorProcess;
              v54->FileObject->FsContext = v17;
              LowPart = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1672));
              v33 = ++*(_DWORD *)(v6 + 176);
              LOBYTE(PrivilegeValue.LowPart) = LowPart;
              if ( v33 == 2 )
              {
                WPP_RECORDER_SF_qsd(*(_QWORD *)(v6 + 592), v30, v31, v32, v52, *(_QWORD *)v6, (__int64)"incremented", 2);
                HidFdoRunTimePolicyEngine(v6, &PrivilegeValue);
                LowPart = PrivilegeValue.LowPart;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1672), LowPart);
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 168));
              if ( (v19 & 1) != 0 )
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 172));
              if ( (v19 & 2) != 0 )
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 176));
              if ( (ShareAccess & 1) == 0 )
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 180));
              if ( (ShareAccess & 2) == 0 )
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 184));
              if ( !ShareAccess )
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 188));
              v17 = 0LL;
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                v49 = *(_QWORD *)(v6 + 88);
                v50 = *(unsigned __int16 *)(v49 + 40LL * *(unsigned int *)(a1 + 44) + 2);
                v51 = *(unsigned __int16 *)(v49 + 40LL * *(unsigned int *)(a1 + 44));
                WPP_RECORDER_SF_qDDdd(
                  *(_QWORD *)(v6 + 592),
                  v50,
                  v51,
                  v34,
                  v52,
                  *(_QWORD *)(a1 + 80),
                  v51,
                  v50,
                  *(_DWORD *)(a1 + 168),
                  *(_DWORD *)(v6 + 176));
              }
              v35 = RequestorSessionId;
            }
            KeReleaseSpinLock(v21, v56);
          }
          goto LABEL_44;
        }
        v48 = 41;
      }
      else
      {
        v48 = 40;
      }
    }
    else
    {
      v48 = 37;
    }
    LOBYTE(v20) = 3;
    WPP_RECORDER_SF_(*(_QWORD *)(v6 + 592), v20, 4, v48, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
    LOBYTE(v40) = 3;
    WPP_RECORDER_SF_d(*(_QWORD *)(v6 + 592), v40, 4, 42, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, 67);
    v35 = -1073741757;
  }
  else
  {
    v35 = -1073741670;
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(v6 + 592), v16, 4, 33, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, 154);
  }
LABEL_44:
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
LABEL_46:
  v3->IoStatus.Status = v35;
  IofCompleteRequest(v3, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v36) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v36,
      4,
      45,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return v35;
}
