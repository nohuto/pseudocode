/*
 * XREFs of sub_180269BA0 @ 0x180269BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180269BA0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rcx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 16);
  if ( *v2 )
    return sub_1800D330C(v2, (__int64)&stru_1805F5EB8, a2);
  else
    return 2147549183LL;
}
