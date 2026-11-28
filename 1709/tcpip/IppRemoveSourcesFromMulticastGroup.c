/*
 * XREFs of IppRemoveSourcesFromMulticastGroup @ 0x1C017E898
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0017C58 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     IppMulticastTraceEx @ 0x1C0003DA0 (IppMulticastTraceEx.c)
 *     IppFindLocalMulticastSource @ 0x1C017E180 (IppFindLocalMulticastSource.c)
 */

void __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // edi
  __int64 v10; // rbp
  unsigned int v11; // r12d
  const void *v13; // rdx
  _QWORD *LocalMulticastSource; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rdx

  v6 = 0;
  v10 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a3 )
  {
    do
    {
      if ( a4 )
      {
        v13 = (const void *)(a4 + v11 * v6);
      }
      else
      {
        v13 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource((_QWORD *)(a1 + 104), v13, v11);
      if ( a2 )
        --*((_DWORD *)LocalMulticastSource + 5);
      else
        --*((_DWORD *)LocalMulticastSource + 4);
      if ( a6
        && !*((_DWORD *)LocalMulticastSource + 4)
        && !*((_DWORD *)LocalMulticastSource + 5)
        && !*((_DWORD *)LocalMulticastSource + 6)
        && !*((_BYTE *)LocalMulticastSource + 28) )
      {
        v16 = *LocalMulticastSource;
        if ( *(_QWORD **)(*LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v17 = (_QWORD *)LocalMulticastSource[1], (_QWORD *)*v17 != LocalMulticastSource) )
        {
          __fastfail(3u);
        }
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        ExFreePoolWithTag(LocalMulticastSource, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    if ( a3 )
      IppMulticastTraceEx(v15, (__int64)"Removed sources from multicast group", (__int64)"Count", (int *)v10, a1, a3);
  }
}
