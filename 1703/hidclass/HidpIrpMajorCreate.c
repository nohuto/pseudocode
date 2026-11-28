/*
 * XREFs of HidpIrpMajorCreate @ 0x1C0001740
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLLDL @ 0x1C0001DE0 (WPP_RECORDER_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_SF_qdqqlllll @ 0x1C0002E70 (WPP_RECORDER_SF_qdqqlllll_ea_1C0002E70.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031F0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqqqq @ 0x1C0003310 (WPP_RECORDER_SF_qdqqqq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0004424 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0005AD0 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000FFD4 (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qdqqLd @ 0x1C0010608 (WPP_RECORDER_SF_qdqqLd.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0013334 (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbp
  char v4; // al
  __int64 v5; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v7; // rsi
  NTSTATUS RequestorSessionId; // eax
  unsigned __int32 v9; // r15d
  KSPIN_LOCK *v10; // r13
  char *v11; // r8
  unsigned int v12; // r10d
  unsigned int v13; // r9d
  unsigned int v14; // eax
  __int64 v15; // rdx
  KPROCESSOR_MODE RequestorMode; // dl
  KSPIN_LOCK *PoolWithQuotaTag; // rax
  int v18; // edx
  KSPIN_LOCK *v19; // rdi
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int ShareAccess; // r14d
  int v22; // r12d
  int v23; // r9d
  int v24; // edx
  int v25; // r8d
  KIRQL v26; // al
  bool v27; // zf
  KSPIN_LOCK **v28; // rax
  KSPIN_LOCK *v29; // rdx
  KSPIN_LOCK v30; // rcx
  KSPIN_LOCK v31; // rcx
  __int64 InitiatorProcess; // rax
  KIRQL LowPart; // al
  int v34; // r8d
  int v35; // r9d
  int v36; // edx
  int v37; // edx
  int v38; // r8d
  int v39; // r9d
  int v40; // edx
  int v42; // r9d
  __int64 v43; // rdx
  void *v44; // rcx
  __int64 v45; // rdx
  int v46; // r8d
  int v47; // r9d
  int v48; // [rsp+20h] [rbp-98h]
  int v49; // [rsp+20h] [rbp-98h]
  int v50; // [rsp+70h] [rbp-48h]
  _IO_STACK_LOCATION *v51; // [rsp+78h] [rbp-40h]
  LUID PrivilegeValue; // [rsp+C0h] [rbp+8h] BYREF
  KIRQL v53; // [rsp+D0h] [rbp+18h]
  ULONG pSessionId; // [rsp+D8h] [rbp+20h] BYREF

  v2 = a2;
  pSessionId = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      30,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  v4 = *(_BYTE *)(a1 + 24);
  if ( v4 )
    v5 = *(_QWORD *)(a1 + 96);
  else
    v5 = a1;
  if ( !v4 )
  {
    v9 = -1073741823;
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v5 + 624),
      (_DWORD)a2,
      4,
      31,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *(_QWORD *)(v5 + 32),
      (char)v2,
      1);
    TraceLoggingIrpCreateFailed(a1 + 32, "Receive unexpected Open for FDO");
    goto LABEL_44;
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v7 = *(_QWORD *)(a1 + 96) + 32LL;
  v51 = CurrentStackLocation;
  RequestorSessionId = IoGetRequestorSessionId(v2, &pSessionId);
  v9 = RequestorSessionId;
  if ( RequestorSessionId < 0 )
  {
    v45 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
    LOBYTE(v45) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v7 + 592),
      v45,
      4,
      32,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)v2,
      RequestorSessionId);
    goto LABEL_44;
  }
  if ( !pSessionId )
  {
    v43 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v44 = *(void **)(v43 + 32);
    if ( !v44 )
      v44 = *(void **)(v43 + 48);
    v9 = SeQuerySessionIdToken(v44, &pSessionId);
  }
  v2->IoStatus.Information = 0LL;
  v10 = 0LL;
  v11 = *(char **)(v7 + 80);
  v12 = *(_DWORD *)(a1 + 40);
  if ( !v11 )
    goto LABEL_63;
  if ( v11 == MmBadPointer )
    goto LABEL_63;
  v13 = *(_DWORD *)(v7 + 96);
  v14 = 0;
  if ( !v13 )
    goto LABEL_63;
  while ( 1 )
  {
    v15 = 336LL * v14;
    if ( *(_DWORD *)&v11[v15] == v12 )
      break;
    if ( ++v14 >= v13 )
      goto LABEL_63;
  }
  v10 = (KSPIN_LOCK *)&v11[v15];
  if ( !&v11[v15] )
  {
LABEL_63:
    TraceLoggingGetClassCollectionFailed(v7, v12);
    if ( !v10 )
    {
      v9 = -1073741667;
      WPP_RECORDER_SF_qdqqLd(
        *(_QWORD *)(v7 + 592),
        *(_QWORD *)(a1 + 96),
        v46,
        v47,
        v48,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        (char)v2,
        *(_DWORD *)(a1 + 40));
      TraceLoggingIrpCreateFailed(v7, "Fail to find collection");
      goto LABEL_44;
    }
  }
  RequestorMode = v2->RequestorMode;
  PrivilegeValue = (LUID)7LL;
  LOBYTE(PrivilegeValue.LowPart) = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  PoolWithQuotaTag = (KSPIN_LOCK *)ExAllocatePoolWithQuotaTag((POOL_TYPE)520, 0x90uLL, 0x43646948u);
  v19 = PoolWithQuotaTag;
  if ( PoolWithQuotaTag )
    memset(PoolWithQuotaTag, 0, 0x90uLL);
  if ( v19 )
  {
    memset(v19, 0, 0x90uLL);
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
    v50 = SecurityContext->DesiredAccess & 2;
    v22 = SecurityContext->DesiredAccess & 1;
    WPP_RECORDER_SF_qdqqLLLDL(
      *(_QWORD *)(v7 + 592),
      ((SecurityContext->DesiredAccess & 3) != 0) + 3,
      SecurityContext->DesiredAccess,
      v23,
      v48,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)v2,
      SecurityContext->DesiredAccess,
      SecurityContext->DesiredAccess & 1,
      v50 != 0,
      ShareAccess,
      ShareAccess);
    if ( *(_DWORD *)(a1 + 188) )
    {
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v7 + 592),
        v24,
        v25,
        36,
        v49,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        (char)v2,
        *(_QWORD *)(a1 + 272),
        *(_QWORD *)(a1 + 280));
    }
    else if ( !*(_DWORD *)(a1 + 168) || ShareAccess )
    {
      if ( *(_DWORD *)(a1 + 180) && v22 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 592),
          v24,
          v25,
          38,
          v49,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)v2,
          *(_QWORD *)(a1 + 240),
          *(_QWORD *)(a1 + 248));
      }
      else if ( *(_DWORD *)(a1 + 184) && v50 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 592),
          v24,
          v25,
          39,
          v49,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)v2,
          *(_QWORD *)(a1 + 256),
          *(_QWORD *)(a1 + 264));
      }
      else if ( !*(_DWORD *)(a1 + 172) || (ShareAccess & 1) != 0 )
      {
        if ( !*(_DWORD *)(a1 + 176) || (ShareAccess & 2) != 0 )
        {
          if ( (v51->Parameters.Create.Options & 1) == 0 )
          {
            v26 = KeAcquireSpinLockRaiseToDpc(v10 + 4);
            v27 = *(_DWORD *)(v7 + 1640) == 0;
            v53 = v26;
            if ( v27 || (unsigned int)(*(_DWORD *)(a1 + 36) - 3) > 2 )
            {
              v9 = -1073741667;
              TraceLoggingIrpCreateFailed(v7, "Device not started");
            }
            else
            {
              *(_DWORD *)v19 = *(_DWORD *)(a1 + 40);
              v19[1] = v7;
              v19[11] = (KSPIN_LOCK)v51->FileObject;
              *((_BYTE *)v19 + 109) = 0;
              v19[5] = (KSPIN_LOCK)(v19 + 4);
              v19[4] = (KSPIN_LOCK)(v19 + 4);
              v19[3] = (KSPIN_LOCK)(v19 + 2);
              v19[2] = (KSPIN_LOCK)(v19 + 2);
              KeInitializeSpinLock(v19 + 8);
              *((_BYTE *)v19 + 106) = 0;
              v28 = (KSPIN_LOCK **)(v10 + 2);
              *((_DWORD *)v19 + 20) = 0;
              *((_DWORD *)v19 + 30) = 0;
              v29 = v19 + 6;
              *((_DWORD *)v19 + 21) = 32;
              v30 = v10[2];
              if ( *(KSPIN_LOCK **)(v30 + 8) != v10 + 2 )
                __fastfail(3u);
              v19[7] = (KSPIN_LOCK)v28;
              *v29 = v30;
              *(_QWORD *)(v30 + 8) = v29;
              *v28 = v29;
              *((_WORD *)v19 + 48) = v51->Parameters.Create.FileAttributes;
              *((_DWORD *)v19 + 25) = *(_DWORD *)(v51->Parameters.WMI.ProviderId + 16);
              v31 = v19[11];
              *((_WORD *)v19 + 52) = v51->Parameters.Create.ShareAccess;
              *((_BYTE *)v19 + 110) = PrivilegeValue.LowPart;
              *((_DWORD *)v19 + 28) = 0;
              *((_DWORD *)v19 + 29) = pSessionId;
              InitiatorProcess = IoGetInitiatorProcess(v31);
              *((_DWORD *)v19 + 34) = 0;
              v19[16] = InitiatorProcess;
              v51->FileObject->FsContext = v19;
              LowPart = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1688));
              v36 = ++*(_DWORD *)(v7 + 176);
              LOBYTE(PrivilegeValue.LowPart) = LowPart;
              if ( v36 == 2 )
              {
                WPP_RECORDER_SF_qsL(*(_QWORD *)(v7 + 592), 2, v34, v35, v49, *(_QWORD *)v7, (__int64)"incremented", 2);
                HidFdoRunTimePolicyEngine(v7, &PrivilegeValue);
                LowPart = PrivilegeValue.LowPart;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1688), LowPart);
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 168));
              *(_QWORD *)(a1 + 192) = PsGetCurrentProcessId();
              *(_QWORD *)(a1 + 200) = PsGetCurrentThreadId();
              if ( v22 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 172));
                *(_QWORD *)(a1 + 208) = PsGetCurrentProcessId();
                *(_QWORD *)(a1 + 216) = PsGetCurrentThreadId();
              }
              if ( v50 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 176));
                *(_QWORD *)(a1 + 224) = PsGetCurrentProcessId();
                *(_QWORD *)(a1 + 232) = PsGetCurrentThreadId();
              }
              if ( (ShareAccess & 1) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 180));
                *(_QWORD *)(a1 + 240) = PsGetCurrentProcessId();
                *(_QWORD *)(a1 + 248) = PsGetCurrentThreadId();
              }
              if ( (ShareAccess & 2) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 184));
                *(_QWORD *)(a1 + 256) = PsGetCurrentProcessId();
                *(_QWORD *)(a1 + 264) = PsGetCurrentThreadId();
              }
              if ( !ShareAccess )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 188));
                *(_QWORD *)(a1 + 272) = PsGetCurrentProcessId();
                *(_QWORD *)(a1 + 280) = PsGetCurrentThreadId();
              }
              v19 = 0LL;
              WPP_RECORDER_SF_qdqqlllll(
                *(_QWORD *)(v7 + 592),
                v37,
                v38,
                v39,
                v49,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                (char)v2,
                *(_DWORD *)(a1 + 168),
                *(_DWORD *)(v7 + 176),
                *(_DWORD *)(a1 + 180),
                *(_DWORD *)(a1 + 184),
                *(_DWORD *)(a1 + 188));
            }
            KeReleaseSpinLock(v10 + 4, v53);
            goto LABEL_42;
          }
          v9 = -1073741565;
          v42 = 43;
          goto LABEL_52;
        }
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 592),
          v24,
          v25,
          41,
          v49,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)v2,
          *(_QWORD *)(a1 + 224),
          *(_QWORD *)(a1 + 232));
      }
      else
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 592),
          v24,
          v25,
          40,
          v49,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)v2,
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 216));
      }
    }
    else
    {
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v7 + 592),
        v24,
        v25,
        37,
        v49,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        (char)v2,
        *(_QWORD *)(a1 + 192),
        *(_QWORD *)(a1 + 200));
    }
    v42 = 42;
    v9 = -1073741757;
LABEL_52:
    LOBYTE(v24) = 3;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v7 + 592),
      v24,
      4,
      v42,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)v2,
      v9);
    goto LABEL_42;
  }
  v9 = -1073741670;
  LOBYTE(v18) = 2;
  WPP_RECORDER_SF_qdqqd(
    *(_QWORD *)(v7 + 592),
    v18,
    4,
    34,
    (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    (char)v2,
    154);
LABEL_42:
  if ( v19 )
    ExFreePoolWithTag(v19, 0);
LABEL_44:
  v2->IoStatus.Status = v9;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v40) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v40,
      4,
      45,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return v9;
}
