/*
 * XREFs of IppAddSourcesToMulticastGroup @ 0x1C0087C80
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00879E8 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0087C1C (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C0087CE0 (IppMulticastTrace.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppFindLocalMulticastSource @ 0x1C0160F24 (IppFindLocalMulticastSource.c)
 *     IppMulticastTraceEx @ 0x1C0161260 (IppMulticastTraceEx.c)
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v6; // r12d
  __int64 v8; // r14
  unsigned int v9; // ecx
  __int64 v12; // rax
  unsigned int v13; // r13d
  const void *v14; // rdi
  __int64 LocalMulticastSource; // rbx
  PVOID PoolWithTagPriority; // rax
  __int64 *v17; // rcx
  unsigned int Size; // [rsp+80h] [rbp+18h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  v20 = a4;
  v6 = 0;
  v8 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  Size = v9;
  if ( a3 )
  {
    v12 = a1 + 104;
    v13 = 0;
    while ( 1 )
    {
      if ( a4 )
      {
        v14 = (const void *)(a4 + v13);
      }
      else
      {
        v14 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource(v12, v14, v9);
      if ( LocalMulticastSource )
      {
        v12 = a1 + 104;
      }
      else
      {
        PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                (POOL_TYPE)512,
                                *(unsigned __int16 *)(v8 + 58),
                                0x676E7049u,
                                LowPoolPriority);
        LocalMulticastSource = (__int64)PoolWithTagPriority;
        if ( !PoolWithTagPriority )
        {
          IppMulticastTrace(3LL, "Error adding sources to multicast group", v8, a1);
          IppRemoveSourcesFromMulticastGroup(a1, a2, v6, v20, a5, 1);
          return 3221225626LL;
        }
        memset(PoolWithTagPriority, 0, *(unsigned __int16 *)(v8 + 58));
        memmove((void *)(LocalMulticastSource + 32), v14, Size);
        v12 = a1 + 104;
        v17 = *(__int64 **)(a1 + 112);
        *(_QWORD *)LocalMulticastSource = a1 + 104;
        *(_QWORD *)(LocalMulticastSource + 8) = v17;
        if ( *v17 != a1 + 104 )
          __fastfail(3u);
        *v17 = LocalMulticastSource;
        *(_QWORD *)(a1 + 112) = LocalMulticastSource;
      }
      if ( a2 )
        ++*(_DWORD *)(LocalMulticastSource + 20);
      else
        ++*(_DWORD *)(LocalMulticastSource + 16);
      v9 = Size;
      ++v6;
      v13 += Size;
      if ( v6 >= a3 )
        break;
      a4 = v20;
    }
    if ( a3 )
      IppMulticastTraceEx(Size, (unsigned int)"Added sources to multicast group", (unsigned int)"Count", v8, a1, a3);
  }
  return 0LL;
}
