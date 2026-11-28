/*
 * XREFs of InetResolveSessionStateSs @ 0x1C007945C
 * Callers:
 *     RawDeliverDatagrams @ 0x1C00A66CC (RawDeliverDatagrams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetResolveSessionStateSs(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  if ( a2 == a3 )
  {
    if ( a4 )
      *a4 = *(_DWORD *)(a1 + 8);
    return *(_QWORD *)a1;
  }
  else if ( a3 == *(_QWORD *)(a1 + 24) )
  {
    if ( a4 )
      *a4 = *(_DWORD *)(a1 + 32);
    return *(_QWORD *)(a1 + 16);
  }
  else
  {
    if ( a4 )
      *a4 = 0;
    return 0LL;
  }
}
