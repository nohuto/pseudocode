/*
 * XREFs of sub_180571A4C @ 0x180571A4C
 * Callers:
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1804AA920 @ 0x1804AA920 (sub_1804AA920.c)
 *     sub_1804AAC50 @ 0x1804AAC50 (sub_1804AAC50.c)
 * Callees:
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_180571A24 @ 0x180571A24 (sub_180571A24.c)
 */

__int64 __fastcall sub_180571A4C(const wchar_t *a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147024809;
  if ( sub_180571A24(a1) )
    return (unsigned int)sub_1800B3BC0((__int64)a1, 0LL, a2);
  return v4;
}
