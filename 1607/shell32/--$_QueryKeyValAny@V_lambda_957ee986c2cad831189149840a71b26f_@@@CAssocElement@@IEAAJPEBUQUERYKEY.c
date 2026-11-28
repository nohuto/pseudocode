/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_957ee986c2cad831189149840a71b26f_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_957ee986c2cad831189149840a71b26f_@@@Z @ 0x1800D36B0
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D442C (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18007CBD4 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1800832FC (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny<_lambda_957ee986c2cad831189149840a71b26f_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        PCWSTR **a7)
{
  _DWORD *KeyVal; // rax
  int v8; // r10d
  __int64 v9; // r11
  unsigned __int16 *v10; // r8
  __int64 v11; // rdi
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-118h] BYREF

  KeyVal = _FindKeyVal(a5, dword_18059C7A0, 2u);
  if ( KeyVal )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)KeyVal + 1);
    v11 = *((_QWORD *)KeyVal + 2);
    if ( (a5 & 0x1000000) != 0 )
    {
      if ( v10 )
      {
        v8 = StringCchPrintfW(v13, 0x80uLL, v10, v9);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v10 = v13;
      }
    }
    else if ( (a5 & 0x800000) != 0 )
    {
      v11 = v9;
    }
    return (unsigned int)QueryValueMuiString((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
  }
  return (unsigned int)v8;
}
