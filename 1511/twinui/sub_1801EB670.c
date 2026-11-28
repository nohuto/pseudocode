/*
 * XREFs of sub_1801EB670 @ 0x1801EB670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EB670(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *a2 - 0x41967D72D91C3051LL;
  if ( *a2 == 0x41967D72D91C3051LL )
    v4 = a2[1] + 0x282D292F9DC9757CLL;
  if ( v4 )
    return 2147942487LL;
  else
    return sub_1800D330C((_QWORD *)(a1 + 40), a3, a4);
}
