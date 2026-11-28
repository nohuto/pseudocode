/*
 * XREFs of sub_1801119E0 @ 0x1801119E0
 * Callers:
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180143290 @ 0x180143290 (sub_180143290.c)
 *     sub_1801432BC @ 0x1801432BC (sub_1801432BC.c)
 */

__int64 __fastcall sub_1801119E0(__int64 a1, _DWORD *a2)
{
  __m128i *v2; // rsi
  unsigned int v3; // edi
  int v5; // ebx
  __int64 v6; // rcx
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = &si128;
  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_18063A9A0);
  v5 = 2;
  while ( (int)sub_180113F18(
                 v2->m128i_i64[0],
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 L"SignInMode",
                 &v9) < 0
       || v9 > 2 )
  {
    ++v3;
    v2 = (__m128i *)((char *)v2 + 8);
    if ( v3 >= 2 )
      goto LABEL_4;
  }
  *a2 = v9;
LABEL_4:
  if ( v3 == 2 )
  {
    if ( (unsigned __int8)sub_1801432BC(0LL) && (unsigned __int8)sub_180143290(6LL) || (unsigned int)sub_18013CE34(v6) )
      v5 = 0;
    *a2 = v5;
  }
  return 0LL;
}
