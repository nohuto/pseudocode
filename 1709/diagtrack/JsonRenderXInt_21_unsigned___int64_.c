/*
 * XREFs of JsonRenderXInt_21_unsigned___int64_ @ 0x1801583C8
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18013AB00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_ToCharsImpl64@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x180159120 (-_ToCharsImpl64@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     ?_ToCharsResult@utl@@YA?AUto_chars_result@1@PEAD0PEBD_J@Z @ 0x1801591E4 (-_ToCharsResult@utl@@YA-AUto_chars_result@1@PEAD0PEBD_J@Z.c)
 */

__int64 __fastcall JsonRenderXInt_21_unsigned___int64_(char (**a1)[64], __int64 a2, unsigned __int64 a3, int a4)
{
  char *v5; // rax
  _QWORD *v6; // rax
  unsigned int v7; // r8d
  __int64 result; // rax
  __int64 v9; // rdx
  _BYTE v10[16]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v11[20]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v12[12]; // [rsp+54h] [rbp-64h] BYREF
  _BYTE v13[64]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v14; // [rsp+A0h] [rbp-18h] BYREF

  v5 = utl::_ToCharsImpl64((utl *)v13, *a1, a3, a4);
  v6 = (_QWORD *)utl::_ToCharsResult(v10, v11, v12, v5, (char *)&v14 - v5);
  v7 = 0;
  result = (unsigned int)*v6 - (unsigned int)v11;
  if ( (_DWORD)result )
  {
    do
    {
      v9 = v7++;
      *(_WORD *)(a2 + 2 * v9) = (char)v11[v9];
    }
    while ( v7 != (_DWORD)result );
  }
  *(_WORD *)(a2 + 2LL * (unsigned int)result) = 0;
  return result;
}
