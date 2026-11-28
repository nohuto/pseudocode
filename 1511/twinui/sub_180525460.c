/*
 * XREFs of sub_180525460 @ 0x180525460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180126184 @ 0x180126184 (sub_180126184.c)
 */

__int64 __fastcall sub_180525460(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 24));
  sub_180126184((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
