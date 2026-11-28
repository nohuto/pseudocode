/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18000733C
 * Callers:
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x180007698 (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 * Callees:
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1800078C4 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18001544C (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 KeyVal; // rax
  int v8; // r10d
  __int64 v9; // r11
  unsigned __int16 *v10; // r8
  __int64 v11; // rdi
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-118h] BYREF

  KeyVal = _FindKeyVal(a5);
  if ( KeyVal )
  {
    v10 = *(unsigned __int16 **)(KeyVal + 8);
    v11 = *(_QWORD *)(KeyVal + 16);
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
    return (unsigned int)QueryValueMuiString(*(_QWORD *)(*a7 + 24LL), a5, v10, v11, a7[1]);
  }
  return (unsigned int)v8;
}
