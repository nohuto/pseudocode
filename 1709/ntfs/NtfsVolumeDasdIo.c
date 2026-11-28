/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C002B2F8
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsLockUserBuffer @ 0x1C0012C5C (NtfsLockUserBuffer.c)
 *     NtfsWaitOnIo @ 0x1C00238F8 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0023F40 (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v8; // rsi
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // r8
  bool v13; // bl
  int v14; // eax
  int v15; // r14d
  char v16; // bl
  unsigned int v17; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  char v19; // dl
  BOOL v20; // esi
  ULONG v21; // eax
  ULONG v22; // edi
  ULONG v23; // eax
  ULONG v24; // ebx
  PEPROCESS ThreadProcess; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  struct _ERESOURCE *v30; // rcx
  __int64 v32; // rax
  char v33; // [rsp+60h] [rbp-48h]
  unsigned int v34; // [rsp+64h] [rbp-44h]
  char v36; // [rsp+C8h] [rbp+20h]

  v8 = a2;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v12 = 0LL;
  v36 = 0;
  v33 = 0;
  v13 = 0;
  if ( *(_BYTE *)(a1 + 24) == 3 )
  {
    v32 = *(unsigned int *)(v11 + 356);
    if ( a6 == (_DWORD)v32 && (!a5 || a5 >= v32 * *(_QWORD *)(v11 + 416)) )
      v13 = 1;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v13 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
    v14 = *(_DWORD *)(a3 + 496) & 0x10000;
    v33 = 1;
  }
  else
  {
    LOBYTE(v12) = 1;
    NtfsAcquireExclusiveVcb(a1, v11, v12);
    v36 = 1;
    v14 = (*(_DWORD *)(v11 + 4) & 1) == 0;
  }
  if ( v14 && (*(_QWORD *)(v11 + 1536) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v10 + 48) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 788071LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 788073LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788073LL);
  }
  v15 = 0;
  if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 && !v13 && (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    v26 = NtfsFlushVolume(a1, v11, 5LL);
    v34 = v26;
    if ( v26 < 0 && v26 != -1073741566 && v26 != -1073741774 && v26 != -1073741741 )
    {
      if ( v26 == -1073741797 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 788113LL);
        v34 = -1073741757;
      }
      if ( (_BYTE)NtfsStatusDebugFlags && v34 )
        NtfsStatusTraceAndDebugInternal(a1, v34, 788116LL);
      NtfsRaiseStatusInternal(a1, v34, 0, 0, 788116LL);
    }
    _InterlockedAnd((volatile signed __int32 *)(a4 + 4), 0xFFFFFDFF);
  }
  NtfsLockUserBuffer(a1, v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 24) == 3), a6);
  v16 = (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    v27 = *(_QWORD *)(a1 + 168);
    v28 = *(_QWORD *)(v27 + 48);
    if ( (v28 & 3) == 0 )
    {
      *(_QWORD *)(v27 + 48) = v28 | 3;
      v29 = *(_QWORD *)(a1 + 168);
      v30 = *(struct _ERESOURCE **)(v29 + 40);
      if ( v30 )
        ExSetResourceOwnerPointerEx(v30, *(PVOID *)(v29 + 48), 1u);
    }
  }
  NtfsSingleAsync(a1, *(_QWORD *)(v11 + 216), v11, a3, 0LL, a5, a6, v8, *(_BYTE *)(a1 + 24), v16, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v19 = *(_BYTE *)(a1 + 24);
    LOBYTE(v15) = v19 == 4;
    v20 = v19 != 4;
    v21 = a6;
    if ( v19 != 4 )
      v21 = 0;
    v22 = v21;
    v23 = 0;
    if ( v19 != 4 )
      v23 = a6;
    v24 = v23;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v24, v22, v20, v15, 0);
    v8 = a2;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    NtfsWaitOnIo(a1);
    v17 = *(_DWORD *)(v8 + 48);
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    NtfsCleanupIrpContext(a1, 1LL);
    v17 = 259;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 788218LL);
  }
  if ( v36 )
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
  if ( v33 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
  return v17;
}
