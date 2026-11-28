/*
 * XREFs of JsonRenderXInt_21_unsigned___int64_ @ 0x18006EA90
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?_ToCharsU64@utl@@YA?AUto_chars_result@1@PEAD0_KH@Z @ 0x180067990 (-_ToCharsU64@utl@@YA-AUto_chars_result@1@PEAD0_KH@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall JsonRenderXInt_21_unsigned___int64_(unsigned __int64 *a1, __int64 a2)
{
  _OWORD *v3; // rax
  unsigned int v4; // r8d
  __int64 result; // rax
  __int64 v6; // rdx
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[20]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[4]; // [rsp+54h] [rbp-14h] BYREF

  v3 = utl::_ToCharsU64(&v7, (unsigned __int64)v8, (unsigned __int64)v9, *a1);
  v4 = 0;
  result = (unsigned int)*(_QWORD *)v3 - (unsigned int)v8;
  if ( (_DWORD)result )
  {
    do
    {
      v6 = v4++;
      *(_WORD *)(a2 + 2 * v6) = (char)v8[v6];
    }
    while ( v4 != (_DWORD)result );
  }
  *(_WORD *)(a2 + 2LL * (unsigned int)result) = 0;
  return result;
}
