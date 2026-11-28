/*
 * XREFs of ?_ToCharsI64@utl@@YA?AUto_chars_result@1@PEAD0_JH@Z @ 0x18016B7F4
 * Callers:
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1800CB694 (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_ToCharsImpl64@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x18016B894 (-_ToCharsImpl64@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     ?_ToCharsResult@utl@@YA?AUto_chars_result@1@PEAD0PEBD_J@Z @ 0x18016B958 (-_ToCharsResult@utl@@YA-AUto_chars_result@1@PEAD0PEBD_J@Z.c)
 */

_OWORD *__fastcall utl::_ToCharsI64(_OWORD *a1, _BYTE *a2, unsigned __int64 a3, __int64 a4)
{
  _BYTE *v5; // rbx
  char *v7; // rax
  __int128 v8; // xmm0
  _OWORD *result; // rax
  _BYTE v10[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[64]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+80h] [rbp-18h] BYREF

  v5 = a2;
  if ( a4 < 0 && (unsigned __int64)a2 < a3 )
  {
    v5 = a2 + 1;
    *a2 = 45;
    a4 = -a4;
  }
  v7 = utl::_ToCharsImpl64((utl *)v11, (char (*)[64])a4, a3, a4);
  v8 = *(_OWORD *)utl::_ToCharsResult(v10, v5, a3, v7, (char *)&v12 - v7);
  result = a1;
  *a1 = v8;
  return result;
}
