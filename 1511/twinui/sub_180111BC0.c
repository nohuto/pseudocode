/*
 * XREFs of sub_180111BC0 @ 0x180111BC0
 * Callers:
 *     sub_1800071B0 @ 0x1800071B0 (sub_1800071B0.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_180111BC0(__int64 a1, unsigned int *a2)
{
  __m128i *v2; // rdi
  unsigned int v4; // ebx
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = &si128;
  si128 = _mm_load_si128((const __m128i *)&xmmword_18063A9A0);
  v4 = 0;
  while ( (int)sub_180113F18(
                 v2->m128i_i64[0],
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 L"ConvertibleSlateModePromptPreference",
                 &v7) < 0
       || v7 > 2
       || v2->m128i_i64[0] == -2147483646 && v7 == 2 )
  {
    ++v4;
    v2 = (__m128i *)((char *)v2 + 8);
    if ( v4 >= 2 )
      goto LABEL_4;
  }
  *a2 = v7;
LABEL_4:
  if ( v4 == 2 )
    *a2 = 1;
  return 0LL;
}
