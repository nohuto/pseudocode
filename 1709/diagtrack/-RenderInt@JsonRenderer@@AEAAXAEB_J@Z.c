/*
 * XREFs of ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x180158790
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180159030 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?_ToCharsI64@utl@@YA?AUto_chars_result@1@PEAD0_JH@Z @ 0x180159080 (-_ToCharsI64@utl@@YA-AUto_chars_result@1@PEAD0_JH@Z.c)
 */

void __fastcall JsonRenderer::RenderInt(JsonRenderer *this, const __int64 *a2)
{
  _QWORD *v3; // rax
  int v4; // esp
  _BYTE v5[16]; // [rsp+30h] [rbp-38h] BYREF
  char v6[20]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+54h] [rbp-14h] BYREF

  v3 = (_QWORD *)utl::_ToCharsI64(v5, v6, v7, *a2);
  JsonRenderer::WriteChars(this, v6, *v3 - (v4 + 64));
}
