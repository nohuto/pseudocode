/*
 * XREFs of sub_180354970 @ 0x180354970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 */

__int64 __fastcall sub_180354970(__int64 a1, int a2)
{
  if ( a2 == *(_DWORD *)(a1 + 20) )
    sub_180354798(*(_QWORD *)(a1 + 32), 0);
  return 0LL;
}
