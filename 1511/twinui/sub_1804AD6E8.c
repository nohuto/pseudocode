/*
 * XREFs of sub_1804AD6E8 @ 0x1804AD6E8
 * Callers:
 *     sub_1804AE88C @ 0x1804AE88C (sub_1804AE88C.c)
 *     sub_1804B2274 @ 0x1804B2274 (sub_1804B2274.c)
 * Callees:
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D55F0 @ 0x1802D55F0 (sub_1802D55F0.c)
 */

__int64 __fastcall sub_1804AD6E8(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 4) = *a2;
  result = sub_1802D55A0(a1 + 24, 0, 1);
  if ( (int)result >= 0 )
  {
    result = sub_1802D55F0(a1 + 48, 0);
    if ( (int)result >= 0 )
      *(_BYTE *)a1 = 1;
  }
  return result;
}
