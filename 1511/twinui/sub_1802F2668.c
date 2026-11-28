/*
 * XREFs of sub_1802F2668 @ 0x1802F2668
 * Callers:
 *     sub_1802F203C @ 0x1802F203C (sub_1802F203C.c)
 *     sub_1802F2534 @ 0x1802F2534 (sub_1802F2534.c)
 *     sub_1802F25A8 @ 0x1802F25A8 (sub_1802F25A8.c)
 * Callees:
 *     sub_1802F26A0 @ 0x1802F26A0 (sub_1802F26A0.c)
 */

__int64 __fastcall sub_1802F2668(int a1, __int64 a2, int a3)
{
  __int64 result; // rax

  if ( a3 < 0 && (qword_18075F640 & 0x4000) != 0 )
    return sub_1802F26A0(a1, a2, a1, a2, *(_DWORD *)(a2 + 16), a3);
  return result;
}
