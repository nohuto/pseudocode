/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C001A4D4
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsLockUserBuffer @ 0x1C000F324 (NtfsLockUserBuffer.c)
 *     NtfsWaitOnIo @ 0x1C001A8DC (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C001A924 (NtfsSingleAsync.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v6; // rdi
  __int64 v8; // r14
  __int64 v10; // r13
  __int64 v11; // r8
  char v12; // si
  __int64 v13; // rax
  char v14; // bl
  int v15; // eax
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r8
  unsigned int v19; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  char v21; // dl
  int v22; // r14d
  unsigned int v23; // esi
  ULONG v24; // eax
  ULONG v25; // edi
  ULONG v26; // eax
  ULONG v27; // ebx
  PEPROCESS ThreadProcess; // rax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  struct _ERESOURCE *v34; // rcx
  char v36; // [rsp+60h] [rbp-58h]
  __int64 v37; // [rsp+68h] [rbp-50h]
  char v39; // [rsp+D8h] [rbp+20h]

  v6 = a4;
  v8 = a2;
  v37 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(a3 + 176);
  v11 = 0LL;
  v39 = 0;
  v36 = 0;
  v12 = 0;
  v14 = 0;
  if ( *(_BYTE *)(a1 + 24) == 3 )
  {
    v13 = *(unsigned int *)(v10 + 356);
    if ( a6 == (_DWORD)v13 && (!a5 || a5 >= v13 * *(_QWORD *)(v10 + 416)) )
      v14 = 1;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 && !v14 )
  {
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(a1, v10, v11);
    v39 = 1;
    v15 = (*(_DWORD *)(v10 + 4) & 1) == 0;
  }
  else
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
    v15 = *(_DWORD *)(a3 + 496) & 0x10000;
    v36 = 1;
  }
  if ( v15 && (*(_QWORD *)(v10 + 1536) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v37 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 788064LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 788066LL);
    v29 = NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788066LL);
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(v6 + 4) & 0x200) != 0 && !v14 && (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    v29 = NtfsFlushVolume(a1, v10, 5LL);
    LODWORD(v37) = v29;
    v30 = 0LL;
    if ( v29 >= 0 )
    {
LABEL_24:
      _InterlockedAnd((volatile signed __int32 *)(v6 + 4), 0xFFFFFDFF);
      goto LABEL_11;
    }
LABEL_31:
    if ( v29 != -1073741566 && v29 != -1073741774 && v29 != -1073741741 )
    {
      if ( v29 == -1073741797 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v30, 3221225539LL, 788106LL);
        LODWORD(v37) = -1073741757;
      }
      if ( NtfsStatusDebugFlags && (_DWORD)v37 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v37, 788109LL);
      NtfsRaiseStatusInternal(a1, v37, 0, 0, 788109LL);
LABEL_42:
      v31 = *(_QWORD *)(a1 + 168);
      v32 = *(_QWORD *)(v31 + 48);
      if ( (v32 & 3) == 0 )
      {
        *(_QWORD *)(v31 + 48) = v32 | 3;
        v33 = *(_QWORD *)(a1 + 168);
        v34 = *(struct _ERESOURCE **)(v33 + 40);
        if ( v34 )
          ExSetResourceOwnerPointerEx(v34, *(PVOID *)(v33 + 48), 1u);
      }
      goto LABEL_14;
    }
    goto LABEL_24;
  }
LABEL_11:
  v6 = 0LL;
  NtfsLockUserBuffer(a1, v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 24) == 3), a6);
  v16 = *(_DWORD *)(a1 + 8);
  v14 = 0;
  v12 = 4;
  if ( (v16 & 0x1000008) != 0 )
    v14 = 4;
  if ( (v16 & 1) == 0 )
    goto LABEL_42;
LABEL_14:
  NtfsSingleAsync(a1, *(_QWORD *)(v10 + 216), v10, a3, v6, a5, a6, v8, *(_BYTE *)(a1 + 24), v14, v12);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v21 = *(_BYTE *)(a1 + 24);
    v22 = v6;
    LOBYTE(v22) = v21 == v12;
    v23 = v6;
    LOBYTE(v23) = v21 != 4;
    v24 = a6;
    if ( v21 != 4 )
      v24 = v6;
    v25 = v24;
    v26 = 0;
    if ( v21 != 4 )
      v26 = a6;
    v27 = v26;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v27, v25, v23, v22, 0);
    v8 = a2;
    v6 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    NtfsWaitOnIo(a1);
    v19 = *(_DWORD *)(v8 + 48);
  }
  else
  {
    *(_QWORD *)(a1 + 168) = v6;
    NtfsCleanupIrpContext(a1, 1LL, v17);
    v19 = 259;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 788211LL);
  }
  if ( v39 != (_BYTE)v6 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 2232));
  if ( v36 != (_BYTE)v6 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v18);
  return v19;
}
