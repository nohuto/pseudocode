/*
 * XREFs of _PrivCopyOffloadCapable @ 0x18006D730
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadGetVolumeName @ 0x18006DAF8 (CopyOffloadGetVolumeName.c)
 *     CopyOffloadFreeContext @ 0x18006DE2C (CopyOffloadFreeContext.c)
 *     CopyOffloadIsSameVolume @ 0x18006DE9C (CopyOffloadIsSameVolume.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall PrivCopyOffloadCapable(HANDLE FileHandle, HANDLE a2, int a3, int a4, _QWORD *a5)
{
  unsigned __int64 v9; // rsi
  PRTL_CRITICAL_SECTION v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  int v13; // r14d
  int v14; // edi
  _QWORD *v15; // rsi
  int v16; // r15d
  int i; // edi
  ULONG_PTR v18; // rdi
  int v19; // ecx
  __int64 v20; // rdx
  ULONG_PTR *SpinCount; // rcx
  ULONG_PTR v22; // rdx
  ULONG_PTR **v23; // rax
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rdx
  PVOID Heap; // rax
  signed __int64 v29; // rbx
  unsigned int v30; // [rsp+20h] [rbp-48h]
  _QWORD *v31; // [rsp+30h] [rbp-38h]
  PVOID P; // [rsp+40h] [rbp-28h]

  v30 = 0;
  v9 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  if ( !g_OffloadCache )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x58uLL);
    v29 = (signed __int64)Heap;
    if ( !Heap )
      return 0LL;
    memset_0(Heap, 0, 0x58uLL);
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)v29);
    *(_QWORD *)(v29 + 80) = v29 + 72;
    *(_QWORD *)(v29 + 72) = v29 + 72;
    _InterlockedExchange((volatile __int32 *)(v29 + 64), v9);
    *(_DWORD *)(v29 + 68) = v9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_OffloadCache, v29, 0LL) )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)v29);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v29);
    }
  }
  v10 = g_OffloadCache;
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x38uLL);
  v12 = v11;
  v31 = v11;
  if ( !v11 )
    return 0LL;
  memset_0(v11, 0, 0x38uLL);
  *v12 = FileHandle;
  v12[1] = a2;
  *((_DWORD *)v12 + 4) = a3;
  *((_DWORD *)v12 + 5) = a4;
  if ( !(unsigned int)CopyOffloadGetVolumeName(FileHandle) || !(unsigned int)CopyOffloadGetVolumeName(a2) )
  {
    CopyOffloadFreeContext(v12);
    return 0LL;
  }
  RtlEnterCriticalSection(v10);
  if ( (unsigned int)(v9 - LODWORD(v10[1].LockSemaphore)) >= 0x2BF20 )
  {
    while ( 1 )
    {
      SpinCount = (ULONG_PTR *)v10[1].SpinCount;
      if ( SpinCount == &v10[1].SpinCount )
        break;
      P = (PVOID)v10[1].SpinCount;
      v22 = *SpinCount;
      v23 = (ULONG_PTR **)SpinCount[1];
      if ( *(ULONG_PTR **)(*SpinCount + 8) != SpinCount || *v23 != SpinCount )
        __fastfail(3u);
      *v23 = (ULONG_PTR *)v22;
      *(_QWORD *)(v22 + 8) = v23;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    ++HIDWORD(v10[1].OwningThread);
    LODWORD(v10[1].DebugInfo) = 0;
    _InterlockedExchange((volatile __int32 *)&v10[1].LockSemaphore, v9);
  }
  if ( (ULONG_PTR *)v10[1].SpinCount == &v10[1].SpinCount )
  {
    v15 = v31;
LABEL_25:
    v30 = 1;
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v15 = v31;
    while ( v14 < *((_DWORD *)v31 + 8) )
      v13 += RtlUpcaseUnicodeChar(*(_WORD *)(v31[3] + 2LL * v14++));
    v16 = 0;
    for ( i = 0; i < *((_DWORD *)v31 + 12); ++i )
      v16 += RtlUpcaseUnicodeChar(*(_WORD *)(v31[5] + 2LL * i));
    v18 = v10[1].SpinCount;
    while ( 1 )
    {
      if ( *(_DWORD *)(v18 + 16) == v13 )
      {
        if ( (v19 = *(unsigned __int16 *)(v18 + 20), v20 = *((unsigned int *)v31 + 8), v19 == (_DWORD)v20)
          && !*(_WORD *)(v18 + 22)
          || *(unsigned __int16 *)(v18 + 22) == (_DWORD)v20 && !(_WORD)v19 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v18 + 24, v20, v31[3], (unsigned int)v20) )
            break;
        }
      }
      if ( *(_DWORD *)(v18 + 16) == v16 )
      {
        if ( (v24 = *(unsigned __int16 *)(v18 + 20), v25 = *((unsigned int *)v31 + 12), v24 == (_DWORD)v25)
          && !*(_WORD *)(v18 + 22)
          || *(unsigned __int16 *)(v18 + 22) == (_DWORD)v25 && !(_WORD)v24 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(v18 + 24, v25, v31[5], (unsigned int)v25) )
            break;
        }
      }
      if ( *(_DWORD *)(v18 + 16) == v16 + v13 )
      {
        v26 = *((unsigned int *)v31 + 8);
        if ( __PAIR64__(*(unsigned __int16 *)(v18 + 22), *(unsigned __int16 *)(v18 + 20)) == __PAIR64__(
                                                                                               *((_DWORD *)v31 + 12),
                                                                                               v26)
          && (unsigned int)CopyOffloadIsSameVolume(v18 + 24, v26, v31[3], (unsigned int)v26)
          && (unsigned int)CopyOffloadIsSameVolume(
                             v18 + 2 * (*(unsigned __int16 *)(v18 + 20) + 12LL),
                             *((unsigned int *)v31 + 12),
                             v31[5],
                             *((unsigned int *)v31 + 12)) )
        {
          break;
        }
      }
      v18 = *(_QWORD *)v18;
      if ( &v10[1].SpinCount == (ULONG_PTR *)v18 )
        goto LABEL_25;
    }
  }
  if ( v30 )
  {
    *a5 = v15;
    ++v10[1].LockCount;
  }
  else
  {
    if ( v15 )
      CopyOffloadFreeContext(v15);
    ++HIDWORD(v10[1].DebugInfo);
  }
  RtlLeaveCriticalSection(v10);
  return v30;
}
