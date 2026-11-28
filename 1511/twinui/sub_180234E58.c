/*
 * XREFs of sub_180234E58 @ 0x180234E58
 * Callers:
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 *     sub_180235910 @ 0x180235910 (sub_180235910.c)
 *     sub_180235A08 @ 0x180235A08 (sub_180235A08.c)
 *     sub_180235BF4 @ 0x180235BF4 (sub_180235BF4.c)
 *     sub_180236078 @ 0x180236078 (sub_180236078.c)
 *     sub_1802361A8 @ 0x1802361A8 (sub_1802361A8.c)
 *     sub_180236230 @ 0x180236230 (sub_180236230.c)
 *     sub_1802362C0 @ 0x1802362C0 (sub_1802362C0.c)
 *     sub_1802364A4 @ 0x1802364A4 (sub_1802364A4.c)
 *     sub_180236520 @ 0x180236520 (sub_180236520.c)
 *     sub_18023659C @ 0x18023659C (sub_18023659C.c)
 *     sub_180236940 @ 0x180236940 (sub_180236940.c)
 *     sub_180236AB8 @ 0x180236AB8 (sub_180236AB8.c)
 * Callees:
 *     sub_180234E14 @ 0x180234E14 (sub_180234E14.c)
 */

unsigned __int64 __fastcall sub_180234E58(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 result; // rax
  __int64 v4; // r11

  v2 = *(_QWORD *)(a1 + 40);
  result = v2 & sub_180234E14(a2, 4uLL);
  if ( *(_QWORD *)(v4 + 48) <= result )
    result += -1LL - (v2 >> 1);
  return result;
}
