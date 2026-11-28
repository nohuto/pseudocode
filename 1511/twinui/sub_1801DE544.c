/*
 * XREFs of sub_1801DE544 @ 0x1801DE544
 * Callers:
 *     sub_1801DE3D0 @ 0x1801DE3D0 (sub_1801DE3D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009C110 @ 0x18009C110 (sub_18009C110.c)
 */

__int64 __fastcall sub_1801DE544(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _QWORD *v6; // r8

  if ( sub_180095C50(a2, &xmmword_1805EEF08) )
  {
    *v4 = a1;
    return 0LL;
  }
  result = sub_18009C110(a1 + 8, a2, v4);
  if ( (int)result >= 0 )
    return result;
  if ( *a2 == 56 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *v6 = a1 + 136;
    return 0LL;
  }
  return 2147500034LL;
}
