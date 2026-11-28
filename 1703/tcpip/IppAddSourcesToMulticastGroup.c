/*
 * XREFs of IppAddSourcesToMulticastGroup @ 0x1C0087B8C
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00878E4 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0087B18 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C0087BF4 (IppMulticastTrace.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppFindLocalMulticastSource @ 0x1C0172FDC (IppFindLocalMulticastSource.c)
 *     IppMulticastTraceEx @ 0x1C0173348 (IppMulticastTraceEx.c)
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v6; // esi
  __int64 v8; // r13
  unsigned int v9; // ecx
  __int64 v12; // r12
  const void *v13; // rdi
  int v14; // ecx
  __int64 LocalMulticastSource; // rbx
  PVOID PoolWithTagPriority; // rax
  __int64 *v17; // rax
  unsigned int Size; // [rsp+80h] [rbp+18h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  v20 = a4;
  v6 = 0;
  v8 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  Size = v9;
  if ( a3 )
  {
    v12 = a1 + 104;
    while ( 1 )
    {
      if ( a4 )
      {
        v13 = (const void *)(a4 + v9 * v6);
      }
      else
      {
        v13 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v13, v9);
      if ( !LocalMulticastSource )
      {
        PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                (POOL_TYPE)512,
                                *(unsigned __int16 *)(v8 + 56),
                                0x676E7049u,
                                LowPoolPriority);
        LocalMulticastSource = (__int64)PoolWithTagPriority;
        if ( !PoolWithTagPriority )
        {
          IppMulticastTrace(3LL, "Error adding sources to multicast group", v8, a1);
          IppRemoveSourcesFromMulticastGroup(a1, a2, v6, v20, a5, 1);
          return 3221225626LL;
        }
        memset(PoolWithTagPriority, 0, *(unsigned __int16 *)(v8 + 56));
        memmove((void *)(LocalMulticastSource + 32), v13, Size);
        v17 = *(__int64 **)(a1 + 112);
        if ( *v17 != v12 )
          __fastfail(3u);
        *(_QWORD *)LocalMulticastSource = v12;
        *(_QWORD *)(LocalMulticastSource + 8) = v17;
        *v17 = LocalMulticastSource;
        *(_QWORD *)(a1 + 112) = LocalMulticastSource;
      }
      if ( a2 )
        ++*(_DWORD *)(LocalMulticastSource + 20);
      else
        ++*(_DWORD *)(LocalMulticastSource + 16);
      if ( ++v6 >= a3 )
        break;
      a4 = v20;
      v9 = Size;
    }
    if ( a3 )
      IppMulticastTraceEx(v14, (unsigned int)"Added sources to multicast group", (unsigned int)"Count", v8, a1, a3);
  }
  return 0LL;
}
