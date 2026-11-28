/*
 * XREFs of sub_180537CA0 @ 0x180537CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180537CA0(__int64 a1, int a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 40) && a2 == 10000 )
    return sub_180536F28(a1, &iid, a3);
  else
    return 2147746308LL;
}
