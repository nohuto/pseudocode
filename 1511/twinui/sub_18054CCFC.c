/*
 * XREFs of sub_18054CCFC @ 0x18054CCFC
 * Callers:
 *     sub_180437C68 @ 0x180437C68 (sub_180437C68.c)
 *     sub_18044C26C @ 0x18044C26C (sub_18044C26C.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_18054CCFC(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 28) = 16;
  *(_DWORD *)(a1 + 24) = 8;
  *(_DWORD *)(a1 + 32) = 24;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( !is_mul_ok(0x1FuLL, 8uLL) )
    return 2147942934LL;
  result = sub_18011FB90(a1, 64, 0xF8uLL, (_QWORD *)(a1 + 16));
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 12) = 31;
  return result;
}
