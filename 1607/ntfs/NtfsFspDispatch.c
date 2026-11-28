/*
 * XREFs of NtfsFspDispatch @ 0x1C001FC50
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C01A9038 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000690C (NtfsSetCancelRoutine.c)
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00B3B70 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C010A84C (NtfsCommonFileSystemControl.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C014B24C (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 *     NtfsCommonLockControl @ 0x1C01A85CC (NtfsCommonLockControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonQueryQuota @ 0x1C01AA750 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AABE4 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C02028DC (NtfsCommonSetVolumeInfo.c)
 */

void __fastcall NtfsFspDispatch(_QWORD *StartContext)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // rcx
  __int64 v4; // r13
  int v5; // edi
  __int64 v6; // r15
  int v7; // eax
  BOOL v8; // ebx
  _OWORD *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int16 v24; // bx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // eax
  unsigned int v28; // eax
  int v29; // ebx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  _QWORD *v39; // rdi
  __int64 v40; // rbx
  KIRQL v41; // al
  int v42; // ecx
  KSPIN_LOCK *v43; // rcx
  unsigned int v44; // edx
  unsigned int v45; // r9d
  char v46; // al
  __int64 v47; // rcx
  _QWORD *v48; // rax
  KIRQL *v49; // rdi
  KIRQL NewIrql; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = 0LL;
  *(_DWORD *)(v1 + 32) = 0;
  *(_DWORD *)(v1 + 24) = 0;
  v4 = 0LL;
  *(_QWORD *)(v1 + 40) = 0LL;
  v5 = 0;
  *(_DWORD *)(v1 + 4) = 0;
  *(_BYTE *)(v1 + 3) = 0;
  *(_QWORD *)(v1 + 16) = StartContext;
  StartContext[17] = StartContext + 16;
  StartContext[16] = StartContext + 16;
  StartContext[15] = StartContext + 14;
  StartContext[14] = StartContext + 14;
  v6 = StartContext[9];
  *(_QWORD *)(v1 + 64) = v6;
  if ( v6 )
    v3 = *(_QWORD *)(v6 + 184);
  v7 = *((_DWORD *)StartContext + 1);
  v8 = (v7 & 0x4000000) != 0;
  *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v8;
  *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v8;
  *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) = v7 & 1;
  *((_DWORD *)StartContext + 1) = v7 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 2) |= 1u;
  if ( (v7 & 0x4000000) == 0 )
  {
    if ( v6 && *(_QWORD *)(v3 + 48) )
    {
      v4 = *(_QWORD *)(v3 + 40);
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v4;
      ObfReferenceObject((PVOID)v4);
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    }
    *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 9) = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
  }
  do
  {
    *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
    KeEnterCriticalRegion();
    if ( (*((_DWORD *)StartContext + 3) & 0x100) != 0 )
    {
      *(_BYTE *)v1 = 0;
    }
    else
    {
      *(_BYTE *)v1 = 1;
      v9 = (_OWORD *)StartContext[10];
      if ( v9 )
      {
        *(_OWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = *v9;
        v10 = v1 + 192;
      }
      else
      {
        v10 = 0LL;
      }
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = v10;
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = IoSetActivityIdThread(v10);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        Template_pq(v11, &WORKITEM_START, *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
    }
    v12 = NtfsInitializeTopLevelIrp(v1 + 128, 1, 1);
    *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v12;
    if ( v6 )
    {
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 16;
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = 0xFFFFLL;
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB4) = 2;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), (PIO_PRIORITY_INFO)(v1 + 168)) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)v6);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      }
      v5 = 0;
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
      StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      v12 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    }
    ++NtfsPostRequests;
    do
    {
      v15 = *((_DWORD *)StartContext + 99);
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v12);
      *((_DWORD *)StartContext + 99) = v15;
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
      *((_DWORD *)StartContext + 4) = 0;
      *((_DWORD *)StartContext + 2) |= 0x40u;
      if ( StartContext[20] )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        v28 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 1;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v28;
        if ( v28 >= 2 )
          *((_DWORD *)StartContext + 1) |= 0x10u;
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !v6 )
      {
        NtfsExtendedCompleteRequestInternal(
          *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
          0LL,
          0,
          1u,
          1);
        StartContext = 0LL;
        *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
LABEL_77:
        v5 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        goto LABEL_78;
      }
      v16 = *((unsigned __int8 *)StartContext + 24);
      if ( v16 <= 0xB )
      {
        if ( v16 == 11 )
        {
          NtfsCommonSetVolumeInfo((int)StartContext);
        }
        else if ( *((unsigned __int8 *)StartContext + 24) > 6u )
        {
          v30 = v16 - 7;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              v32 = v31 - 1;
              if ( v32 )
              {
                if ( v32 != 1 )
                  goto LABEL_67;
                NtfsCommonQueryVolumeInfo(StartContext, v6);
              }
              else
              {
                NtfsCommonFlushBuffers((int)StartContext, (PIRP)v6);
              }
            }
            else
            {
              NtfsCommonSetEa((int)StartContext);
            }
          }
          else
          {
            NtfsCommonQueryEa((_DWORD)StartContext);
          }
        }
        else if ( v16 == 6 )
        {
          KeInitializeEvent((PRKEVENT)(v1 + 104), NotificationEvent, 0);
          StartContext[22] = v1 + 104;
          v5 = NtfsCommonSetInformation(StartContext);
          *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v5;
          if ( v5 == 871 )
          {
            NtfsWaitForOplockCompletionEvent((PIRP)v6, (PVOID)(v1 + 104));
            *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
            v29 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
            goto LABEL_79;
          }
        }
        else
        {
          if ( !*((_BYTE *)StartContext + 24) )
          {
            *((_DWORD *)StartContext + 2) &= ~2u;
            v22 = StartContext[21];
            *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v22;
            *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v22;
            if ( (StartContext[1] & 0x200) != 0 )
            {
              v27 = NtfsCommonVolumeOpen(StartContext, v6);
            }
            else
            {
              v23 = *(_QWORD *)(v22 + 184);
              v24 = *(_WORD *)(v22 + 86);
              memset((void *)v22, 0, 0xE0uLL);
              v25 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
              *(_QWORD *)(v25 + 184) = v23;
              *(_WORD *)(v25 + 86) = v24;
              v26 = *(_QWORD *)(v6 + 184);
              *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v26;
              *(_QWORD *)(v25 + 176) = v26;
              v27 = NtfsCommonCreate((int)StartContext, (PIRP)v6, v25);
            }
            v5 = v27;
            *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v27;
            goto LABEL_78;
          }
          v18 = v16 - 2;
          if ( !v18 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)StartContext + 3) & 0x100000) == 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_eb0f6a5e45c23910eb574115963877cb_Traceguids);
            }
            KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
          }
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 != 1 )
                goto LABEL_67;
              NtfsCommonQueryInformation((_DWORD)StartContext);
            }
            else
            {
              NtfsCommonWrite((__int64)StartContext, (_QWORD *)v6);
            }
          }
          else
          {
            NtfsCommonRead((__int64)StartContext, v6);
          }
        }
      }
      else
      {
        v17 = v16 - 12;
        if ( v17 )
        {
          v21 = v17 - 1;
          if ( v21 )
          {
            v33 = v21 - 1;
            if ( !v33 )
            {
              NtfsCommonDeviceControl((_DWORD)StartContext);
              goto LABEL_78;
            }
            v34 = v33 - 3;
            if ( !v34 )
            {
              NtfsCommonLockControl(StartContext, (PIRP)v6);
              goto LABEL_78;
            }
            v35 = v34 - 1;
            if ( !v35 )
            {
              NtfsCommonCleanup((int)StartContext);
              goto LABEL_78;
            }
            v36 = v35 - 2;
            if ( !v36 )
            {
              NtfsCommonQuerySecurityInfo(StartContext, v6);
              goto LABEL_78;
            }
            v37 = v36 - 1;
            if ( !v37 )
            {
              NtfsCommonSetSecurityInfo((_DWORD)StartContext, (PIRP)v6);
              goto LABEL_78;
            }
            v38 = v37 - 4;
            if ( !v38 )
            {
              NtfsCommonQueryQuota((int)StartContext);
              goto LABEL_78;
            }
            if ( v38 != 1 )
            {
LABEL_67:
              StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(
                  *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                  3221225488LL,
                  1245782LL);
              NtfsExtendedCompleteRequestInternal((__int64)StartContext, (_IRP *)v6, -1073741808, 1u, 0);
              goto LABEL_77;
            }
            NtfsCommonSetQuota((_DWORD)StartContext);
          }
          else
          {
            NtfsCommonFileSystemControl((int)StartContext);
          }
        }
        else
        {
          NtfsCommonDirectoryControl((_DWORD)StartContext, v6);
        }
      }
LABEL_78:
      v29 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
LABEL_79:
      v12 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    }
    while ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) );
    if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    {
      IoApplyPriorityInfoThread((PIO_PRIORITY_INFO)(v1 + 168), 0LL, KeGetCurrentThread());
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
      StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    if ( *(_BYTE *)v1 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        Template_pq(v12, &WORKITEM_COMPLETE, *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
      IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
    }
    KeLeaveCriticalRegion();
    if ( (_BYTE)v29 )
      break;
    if ( !v4 )
    {
      if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 9) )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v39 = 0LL;
    v40 = 0LL;
    v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 5712));
    *(_BYTE *)v1 = v41;
    if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      --*(_DWORD *)(v4 + 5612);
    while ( 1 )
    {
      v42 = *(_DWORD *)(v4 + 5616);
      if ( !v42 && !*(_DWORD *)(v4 + 5664) )
        break;
      if ( *(_DWORD *)(v4 + 5664) && (v44 = *(_DWORD *)(v4 + 5612), v44 < 3) )
      {
        v45 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) + 1;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v45;
        if ( v45 <= 0x14 && v42 )
        {
          v40 = v4 + 5616;
          v46 = 0;
        }
        else
        {
          v40 = v4 + 5664;
          *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0;
          *(_DWORD *)(v4 + 5612) = v44 + 1;
          v46 = 1;
        }
      }
      else
      {
        v46 = 0;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0;
        if ( v42 )
          v40 = v4 + 5616;
      }
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) = v46;
      if ( !v40 )
      {
        v39 = 0LL;
LABEL_105:
        v41 = *(_BYTE *)v1;
        break;
      }
      v39 = *(_QWORD **)(v40 + 32);
      StartContext = v39 - 14;
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v39 - 14;
      v6 = *(v39 - 5);
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v6;
      if ( NtfsSetCancelRoutine(v6, 0LL, 0LL, 0) )
      {
        --*(_DWORD *)v40;
        v47 = *v39;
        v48 = (_QWORD *)v39[1];
        if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v48 != v39 )
          __fastfail(3u);
        *v48 = v47;
        *(_QWORD *)(v47 + 8) = v48;
        StartContext[17] = StartContext + 16;
        StartContext[16] = StartContext + 16;
        v39[1] = v39;
        *v39 = v39;
        goto LABEL_105;
      }
      if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
        --*(_DWORD *)(v4 + 5612);
      v49 = (KIRQL *)(v6 + 69);
      IoAcquireCancelSpinLock((PKIRQL)(v6 + 69));
      if ( _InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5712), *v49);
        *v49 = *(_BYTE *)v1;
        _guard_dispatch_icall_fptr();
      }
      else
      {
        IoReleaseCancelSpinLock(*v49);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5712), *(_BYTE *)v1);
      }
      v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 5712));
      *(_BYTE *)v1 = v41;
      v39 = 0LL;
      v40 = 0LL;
      StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    v43 = (KSPIN_LOCK *)(v4 + 5712);
    if ( !v39 )
    {
      --*(_DWORD *)(v4 + 5608);
      KeReleaseSpinLock(v43, v41);
      ObfDereferenceObject((PVOID)v4);
      return;
    }
    KeReleaseSpinLock(v43, v41);
    if ( *(_DWORD *)v40 < (unsigned int)dword_1C0079258 )
      KeSetEvent((PRKEVENT)(v40 + 8), 0, 0);
    *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
    *((_DWORD *)StartContext + 2) |= 1u;
    v5 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4);
  }
  while ( !(unsigned __int8)*(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) );
}
