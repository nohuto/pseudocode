/*
 * XREFs of _PrivCopyOffloadCapable @ 0x180046B10
 * Callers:
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadIsSameVolume @ 0x180044A5C (CopyOffloadIsSameVolume.c)
 *     CopyOffloadFreeContext @ 0x180044AB4 (CopyOffloadFreeContext.c)
 *     CopyOffloadGetVolumeName @ 0x180046EB8 (CopyOffloadGetVolumeName.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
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
  ULONG_PTR SpinCount; // rdi
  int v19; // ecx
  int v20; // edx
  ULONG_PTR *p_SpinCount; // rax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  int v25; // ecx
  int v26; // edx
  int v27; // edx
  PVOID Heap; // rax
  signed __int64 v30; // rbx
  unsigned int v31; // [rsp+20h] [rbp-48h]
  PVOID v32; // [rsp+30h] [rbp-38h]

  v31 = 0;
  v9 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  if ( !g_OffloadCache )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x58uLL);
    v30 = (signed __int64)Heap;
    if ( !Heap )
      return 0LL;
    memset_0(Heap, 0, 0x58uLL);
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)v30);
    *(_QWORD *)(v30 + 80) = v30 + 72;
    *(_QWORD *)(v30 + 72) = v30 + 72;
    _InterlockedExchange((volatile __int32 *)(v30 + 64), v9);
    *(_DWORD *)(v30 + 68) = v9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_OffloadCache, v30, 0LL) )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)v30);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v30);
    }
  }
  v10 = g_OffloadCache;
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x38uLL);
  v12 = v11;
  v32 = v11;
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
      p_SpinCount = &v10[1].SpinCount;
      if ( (ULONG_PTR *)*p_SpinCount == p_SpinCount )
        break;
      v22 = (_QWORD *)*p_SpinCount;
      v23 = *v22;
      v24 = (_QWORD *)v22[1];
      if ( *(_QWORD **)(*v22 + 8LL) != v22 || (_QWORD *)*v24 != v22 )
        __fastfail(3u);
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
    }
    ++HIDWORD(v10[1].OwningThread);
    LODWORD(v10[1].DebugInfo) = 0;
    _InterlockedExchange((volatile __int32 *)&v10[1].LockSemaphore, v9);
  }
  if ( (ULONG_PTR *)v10[1].SpinCount == &v10[1].SpinCount )
  {
    v15 = v32;
LABEL_22:
    v31 = 1;
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v15 = v32;
    while ( v14 < *((_DWORD *)v32 + 8) )
      v13 += RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)v32 + 3) + 2LL * v14++));
    v16 = 0;
    for ( i = 0; i < *((_DWORD *)v32 + 12); ++i )
      v16 += RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)v32 + 5) + 2LL * i));
    SpinCount = v10[1].SpinCount;
    while ( 1 )
    {
      if ( *(_DWORD *)(SpinCount + 16) == v13 )
      {
        if ( (v19 = *(unsigned __int16 *)(SpinCount + 20), v20 = *((_DWORD *)v32 + 8), v19 == v20)
          && !*(_WORD *)(SpinCount + 22)
          || *(unsigned __int16 *)(SpinCount + 22) == v20 && !(_WORD)v19 )
        {
          if ( CopyOffloadIsSameVolume((WCHAR *)(SpinCount + 24), v20, *((WCHAR **)v32 + 3), v20) )
            break;
        }
      }
      if ( *(_DWORD *)(SpinCount + 16) == v16 )
      {
        if ( (v25 = *(unsigned __int16 *)(SpinCount + 20), v26 = *((_DWORD *)v32 + 12), v25 == v26)
          && !*(_WORD *)(SpinCount + 22)
          || *(unsigned __int16 *)(SpinCount + 22) == v26 && !(_WORD)v25 )
        {
          if ( CopyOffloadIsSameVolume((WCHAR *)(SpinCount + 24), v26, *((WCHAR **)v32 + 5), v26) )
            break;
        }
      }
      if ( *(_DWORD *)(SpinCount + 16) == v16 + v13 )
      {
        v27 = *((_DWORD *)v32 + 8);
        if ( *(unsigned __int16 *)(SpinCount + 20) == v27
          && *(unsigned __int16 *)(SpinCount + 22) == *((_DWORD *)v32 + 12)
          && CopyOffloadIsSameVolume((WCHAR *)(SpinCount + 24), v27, *((WCHAR **)v32 + 3), v27)
          && CopyOffloadIsSameVolume(
               (WCHAR *)(SpinCount + 2 * (*(unsigned __int16 *)(SpinCount + 20) + 12LL)),
               *((_DWORD *)v32 + 12),
               *((WCHAR **)v32 + 5),
               *((_DWORD *)v32 + 12)) )
        {
          break;
        }
      }
      SpinCount = *(_QWORD *)SpinCount;
      if ( &v10[1].SpinCount == (ULONG_PTR *)SpinCount )
        goto LABEL_22;
    }
  }
  if ( v31 )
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
  return v31;
}
