/*
 * XREFs of sub_1802572E4 @ 0x1802572E4
 * Callers:
 *     sub_18025382C @ 0x18025382C (sub_18025382C.c)
 * Callees:
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 */

__int64 __fastcall sub_1802572E4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1802567E4(a1, word_1806AE234, (const WCHAR *)L"L.Item", a4);
  if ( (int)result >= 0 )
    return sub_180257338(a1, a3, a4);
  return result;
}
