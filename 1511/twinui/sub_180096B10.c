/*
 * XREFs of sub_180096B10 @ 0x180096B10
 * Callers:
 *     sub_180095740 @ 0x180095740 (sub_180095740.c)
 *     sub_1800E4C30 @ 0x1800E4C30 (sub_1800E4C30.c)
 *     sub_1802CC538 @ 0x1802CC538 (sub_1802CC538.c)
 *     sub_180424FA8 @ 0x180424FA8 (sub_180424FA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180096B10(__int64 a1, int *a2, _QWORD *a3)
{
  int v3; // eax

  v3 = *a2;
  if ( *a2 == 449042928 && a2[1] == 298915676 && a2[2] == 1610661525 && a2[3] == 1340774295 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( v3 == 136426 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120
         || v3 == 268 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
