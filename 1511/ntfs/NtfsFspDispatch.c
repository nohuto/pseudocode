/*
 * XREFs of NtfsFspDispatch @ 0x1C001D150
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C01AD0E4 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsSetCancelRoutine @ 0x1C0015848 (NtfsSetCancelRoutine.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonDirectoryControl @ 0x1C00CD6C0 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D7560 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonFileSystemControl @ 0x1C0101074 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C014835C (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01484D8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonLockControl @ 0x1C01AC804 (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C01AE310 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AE7A4 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(LARGE_INTEGER *StartContext)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // rcx
  __int64 v4; // r13
  int v5; // edi
  __int64 QuadPart; // r15
  LONG HighPart; // eax
  BOOL v8; // ebx
  _OWORD *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  LONG v15; // ebx
  __int64 v16; // r9
  unsigned int LowPart_low; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  LARGE_INTEGER v23; // rcx
  __int64 v24; // rdi
  __int16 v25; // bx
  __int64 v26; // r8
  __int64 v27; // rax
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // eax
  int v34; // ebx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  _QWORD *v40; // rdi
  __int64 v41; // rbx
  KIRQL v42; // al
  int v43; // ecx
  KSPIN_LOCK *v44; // rcx
  char v45; // al
  __int64 v46; // rcx
  _QWORD *v47; // rax
  unsigned int v48; // r9d
  KIRQL *v49; // rdi
  KIRQL NewIrql; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = 0LL;
  *(_DWORD *)(v1 + 32) = 0;
  *(_DWORD *)(v1 + 28) = 0;
  v4 = 0LL;
  *(_QWORD *)(v1 + 40) = 0LL;
  v5 = 0;
  *(_DWORD *)(v1 + 4) = 0;
  *(_BYTE *)(v1 + 3) = 0;
  *(_QWORD *)(v1 + 16) = StartContext;
  StartContext[17].QuadPart = (LONGLONG)&StartContext[16];
  StartContext[16].QuadPart = (LONGLONG)&StartContext[16];
  StartContext[15].QuadPart = (LONGLONG)&StartContext[14];
  StartContext[14].QuadPart = (LONGLONG)&StartContext[14];
  QuadPart = StartContext[9].QuadPart;
  *(_QWORD *)(v1 + 56) = QuadPart;
  if ( QuadPart )
    v3 = *(_QWORD *)(QuadPart + 184);
  HighPart = StartContext->HighPart;
  v8 = (HighPart & 0x4000000) != 0;
  *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v8;
  *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 9) = v8;
  *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) = HighPart & 1;
  StartContext->HighPart = HighPart & 0xFFFFFFFE;
  StartContext[1].LowPart |= 1u;
  if ( (HighPart & 0x4000000) == 0 )
  {
    if ( QuadPart && *(_QWORD *)(v3 + 48) )
    {
      v4 = *(_QWORD *)(v3 + 40);
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v4;
      ObfReferenceObject((PVOID)v4);
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    }
    *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 8) = (StartContext->HighPart & 0x400000) != 0;
  }
  do
  {
    *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
    KeEnterCriticalRegion();
    if ( (StartContext[1].HighPart & 0x100) != 0 )
    {
      *(_BYTE *)v1 = 0;
    }
    else
    {
      *(_BYTE *)v1 = 1;
      v9 = (_OWORD *)StartContext[10].QuadPart;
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
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = IoSetActivityIdThread(v10);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
        Template_pq(
          v11,
          &WORKITEM_START,
          *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8),
          StartContext,
          0);
    }
    v12 = NtfsInitializeTopLevelIrp(v1 + 128, 1, 1);
    *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v12;
    if ( QuadPart )
    {
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 16;
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = 0xFFFFLL;
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB4) = 2;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), (PIO_PRIORITY_INFO)(v1 + 168)) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)QuadPart);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      }
      v5 = 0;
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
      StartContext = *(LARGE_INTEGER **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      v12 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    }
    ++NtfsPostRequests;
    do
    {
      v15 = StartContext[49].HighPart;
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v12);
      StartContext[49].HighPart = v15;
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
      StartContext[2].LowPart = 0;
      StartContext[1].LowPart |= 0x40u;
      if ( StartContext[20].QuadPart )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        v33 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 1;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v33;
        if ( v33 >= 2 )
          StartContext->HighPart |= 0x10u;
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !QuadPart )
      {
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal(
          *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
          0LL,
          0,
          v16,
          1);
        StartContext = 0LL;
        *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
LABEL_77:
        v5 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        goto LABEL_78;
      }
      LowPart_low = LOBYTE(StartContext[3].LowPart);
      if ( LowPart_low <= 0xB )
      {
        if ( LowPart_low == 11 )
        {
          NtfsCommonSetVolumeInfo((_DWORD)StartContext);
        }
        else if ( LOBYTE(StartContext[3].LowPart) > 6u )
        {
          v29 = LowPart_low - 7;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( v31 )
              {
                if ( v31 != 1 )
                  goto LABEL_68;
                NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
              }
              else
              {
                NtfsCommonFlushBuffers(StartContext, QuadPart);
              }
            }
            else
            {
              NtfsCommonSetEa(StartContext, QuadPart);
            }
          }
          else
          {
            NtfsCommonQueryEa(StartContext, QuadPart);
          }
        }
        else if ( LowPart_low == 6 )
        {
          KeInitializeEvent((PRKEVENT)(v1 + 104), NotificationEvent, 0);
          StartContext[22].QuadPart = v1 + 104;
          v5 = NtfsCommonSetInformation(StartContext);
          *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v5;
          if ( v5 == 871 )
          {
            NtfsWaitForOplockCompletionEvent((PIRP)QuadPart, (PVOID)(v1 + 104));
            *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
            v34 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            goto LABEL_79;
          }
        }
        else
        {
          if ( !LOBYTE(StartContext[3].LowPart) )
          {
            StartContext[1].LowPart &= ~2u;
            v23 = StartContext[21];
            *(LARGE_INTEGER *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v23;
            *(LARGE_INTEGER *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v23;
            if ( (StartContext[1].LowPart & 0x200) != 0 )
            {
              v28 = NtfsCommonVolumeOpen(StartContext, QuadPart);
            }
            else
            {
              v24 = *(_QWORD *)(v23.QuadPart + 184);
              v25 = *(_WORD *)(v23.QuadPart + 192);
              memset((void *)v23.QuadPart, 0, 0xE0uLL);
              v26 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
              *(_QWORD *)(v26 + 184) = v24;
              *(_WORD *)(v26 + 192) = v25;
              v27 = *(_QWORD *)(QuadPart + 184);
              *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v27;
              *(_QWORD *)(v26 + 176) = v27;
              v28 = NtfsCommonCreate((int)StartContext, (PIRP)QuadPart, v26);
            }
            v5 = v28;
            *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v28;
            goto LABEL_78;
          }
          v19 = LowPart_low - 2;
          if ( !v19 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (StartContext[1].HighPart & 0x100000) == 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_18af6e27874de61518fb5c1966e99e14_Traceguids);
            }
            KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
          }
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              if ( v21 != 1 )
                goto LABEL_68;
              NtfsCommonQueryInformation((int)StartContext);
            }
            else
            {
              NtfsCommonWrite(StartContext, (_IRP *)QuadPart);
            }
          }
          else
          {
            NtfsCommonRead((int *)StartContext, QuadPart);
          }
        }
      }
      else
      {
        v18 = LowPart_low - 12;
        if ( v18 )
        {
          v22 = v18 - 1;
          if ( v22 )
          {
            v32 = v22 - 1;
            if ( v32 )
            {
              v35 = v32 - 3;
              if ( !v35 )
              {
                NtfsCommonLockControl(StartContext, (PIRP)QuadPart);
                goto LABEL_78;
              }
              v36 = v35 - 1;
              if ( !v36 )
              {
                NtfsCommonCleanup(StartContext, QuadPart);
                goto LABEL_78;
              }
              v37 = v36 - 2;
              if ( !v37 )
              {
                NtfsCommonQuerySecurityInfo(StartContext, QuadPart);
                goto LABEL_78;
              }
              v38 = v37 - 1;
              if ( !v38 )
              {
                NtfsCommonSetSecurityInfo(StartContext, QuadPart);
                goto LABEL_78;
              }
              v39 = v38 - 4;
              if ( !v39 )
              {
                NtfsCommonQueryQuota((int)StartContext);
                goto LABEL_78;
              }
              if ( v39 != 1 )
              {
LABEL_68:
                StartContext = *(LARGE_INTEGER **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(
                    *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                    3221225488LL,
                    1245782LL);
                LOBYTE(v16) = 1;
                NtfsExtendedCompleteRequestInternal((__int64)StartContext, QuadPart, -1073741808, v16, 0);
                goto LABEL_77;
              }
              NtfsCommonSetQuota((_DWORD)StartContext);
            }
            else
            {
              NtfsCommonDeviceControl((_DWORD)StartContext);
            }
          }
          else
          {
            NtfsCommonFileSystemControl((_DWORD)StartContext);
          }
        }
        else
        {
          NtfsCommonDirectoryControl(StartContext, QuadPart);
        }
      }
LABEL_78:
      v34 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
LABEL_79:
      v12 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    }
    while ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) );
    if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    {
      IoApplyPriorityInfoThread((PIO_PRIORITY_INFO)(v1 + 168), 0LL, KeGetCurrentThread());
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
      StartContext = *(LARGE_INTEGER **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    if ( *(_BYTE *)v1 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
        Template_pq(
          v12,
          &WORKITEM_COMPLETE,
          *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8),
          StartContext,
          0);
      IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
    }
    KeLeaveCriticalRegion();
    if ( (_BYTE)v34 )
      break;
    if ( !v4 )
    {
      if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v40 = 0LL;
    v41 = 0LL;
    v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 5704));
    *(_BYTE *)v1 = v42;
    if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      --*(_DWORD *)(v4 + 5604);
    while ( 1 )
    {
      v43 = *(_DWORD *)(v4 + 5608);
      if ( !v43 && !*(_DWORD *)(v4 + 5656) )
        break;
      if ( !*(_DWORD *)(v4 + 5656) || *(_DWORD *)(v4 + 5604) )
      {
        v45 = 0;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
        if ( v43 )
          v41 = v4 + 5608;
      }
      else
      {
        v48 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) + 1;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v48;
        if ( v48 <= 0x14 && v43 )
        {
          v41 = v4 + 5608;
          v45 = 0;
        }
        else
        {
          v41 = v4 + 5656;
          *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
          *(_DWORD *)(v4 + 5604) = 1;
          v45 = 1;
        }
      }
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) = v45;
      if ( !v41 )
      {
        v40 = 0LL;
LABEL_103:
        v42 = *(_BYTE *)v1;
        break;
      }
      v40 = *(_QWORD **)(v41 + 32);
      StartContext = (LARGE_INTEGER *)(v40 - 14);
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v40 - 14;
      QuadPart = *(v40 - 5);
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = QuadPart;
      if ( NtfsSetCancelRoutine(QuadPart, 0LL, 0LL, 0) )
      {
        --*(_DWORD *)v41;
        v46 = *v40;
        v47 = (_QWORD *)v40[1];
        if ( *(_QWORD **)(*v40 + 8LL) != v40 || (_QWORD *)*v47 != v40 )
          __fastfail(3u);
        *v47 = v46;
        *(_QWORD *)(v46 + 8) = v47;
        StartContext[17].QuadPart = (LONGLONG)&StartContext[16];
        StartContext[16].QuadPart = (LONGLONG)&StartContext[16];
        v40[1] = v40;
        *v40 = v40;
        goto LABEL_103;
      }
      if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
        --*(_DWORD *)(v4 + 5604);
      v49 = (KIRQL *)(QuadPart + 69);
      IoAcquireCancelSpinLock((PKIRQL)(QuadPart + 69));
      if ( _InterlockedExchange64((volatile __int64 *)(QuadPart + 104), 0LL) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5704), *v49);
        *v49 = *(_BYTE *)v1;
        _guard_dispatch_icall_fptr();
      }
      else
      {
        IoReleaseCancelSpinLock(*v49);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5704), *(_BYTE *)v1);
      }
      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 5704));
      *(_BYTE *)v1 = v42;
      v40 = 0LL;
      v41 = 0LL;
      StartContext = *(LARGE_INTEGER **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    v44 = (KSPIN_LOCK *)(v4 + 5704);
    if ( !v40 )
    {
      --*(_DWORD *)(v4 + 5600);
      KeReleaseSpinLock(v44, v42);
      ObfDereferenceObject((PVOID)v4);
      return;
    }
    KeReleaseSpinLock(v44, v42);
    if ( *(_DWORD *)v41 < (unsigned int)dword_1C0074318 )
      KeSetEvent((PRKEVENT)(v41 + 8), 0, 0);
    *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
    StartContext[1].LowPart |= 1u;
    v5 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4);
  }
  while ( !(unsigned __int8)*(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) );
}
