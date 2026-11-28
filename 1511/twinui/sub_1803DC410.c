/*
 * XREFs of sub_1803DC410 @ 0x1803DC410
 * Callers:
 *     sub_1803D4470 @ 0x1803D4470 (sub_1803D4470.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 *     sub_1803DBD74 @ 0x1803DBD74 (sub_1803DBD74.c)
 *     sub_1803DE3D4 @ 0x1803DE3D4 (sub_1803DE3D4.c)
 * Callees:
 *     sub_180234E14 @ 0x180234E14 (sub_180234E14.c)
 */

unsigned __int64 __fastcall sub_1803DC410(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 result; // rax
  __int64 v4; // r11

  v2 = *(_QWORD *)(a1 + 40);
  result = v2 & sub_180234E14(a2, 8uLL);
  if ( *(_QWORD *)(v4 + 48) <= result )
    result += -1LL - (v2 >> 1);
  return result;
}
