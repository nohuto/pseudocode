/*
 * XREFs of sub_1801DD360 @ 0x1801DD360
 * Callers:
 *     sub_18013CDC4 @ 0x18013CDC4 (sub_18013CDC4.c)
 *     sub_1801DD2A0 @ 0x1801DD2A0 (sub_1801DD2A0.c)
 * Callees:
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 */

__int64 __fastcall sub_1801DD360(__int64 a1, int *a2, _QWORD *a3)
{
  __int64 result; // rax
  _QWORD *v5; // r8
  _DWORD *v6; // r11

  result = sub_180121310(a1, a2, a3);
  if ( (int)result < 0 )
  {
    if ( *v6 == 56 && !v6[1] && v6[2] == 192 && v6[3] == 1174405120 )
    {
      *v5 = a1 + 80;
      return 0LL;
    }
    if ( *v6 == 781175576 && v6[1] == 1101897966 && v6[2] == -76023666 && v6[3] == -1525926086 )
    {
      *v5 = a1 + 88;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
