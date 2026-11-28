/*
 * XREFs of ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x180158CF4
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180159030 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?_ToCharsImpl64@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x180159120 (-_ToCharsImpl64@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     ?_ToCharsResult@utl@@YA?AUto_chars_result@1@PEAD0PEBD_J@Z @ 0x1801591E4 (-_ToCharsResult@utl@@YA-AUto_chars_result@1@PEAD0PEBD_J@Z.c)
 */

void __fastcall JsonRenderer::RenderUInt(JsonRenderer *this, char (**a2)[64], unsigned __int64 a3, int a4)
{
  char *v5; // rax
  _QWORD *v6; // rax
  int v7; // esp
  _BYTE v8[16]; // [rsp+30h] [rbp-88h] BYREF
  char v9[20]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v10[12]; // [rsp+54h] [rbp-64h] BYREF
  _BYTE v11[64]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-18h] BYREF

  v5 = utl::_ToCharsImpl64((utl *)v11, *a2, a3, a4);
  v6 = (_QWORD *)utl::_ToCharsResult(v8, v9, v10, v5, (char *)&v12 - v5);
  JsonRenderer::WriteChars(this, v9, *v6 - (v7 + 64));
}
