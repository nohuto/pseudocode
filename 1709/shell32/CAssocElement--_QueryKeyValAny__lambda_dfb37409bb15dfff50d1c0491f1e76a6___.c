/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x180009890
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x180009BE0 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180086470 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
  unsigned __int16 *v11; // r8
  __int64 v12; // rdi
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-118h] BYREF

  KeyVal = _FindKeyVal(a5);
  if ( KeyVal )
  {
    v11 = *(unsigned __int16 **)(KeyVal + 8);
    v12 = *(_QWORD *)(KeyVal + 16);
    if ( (a5 & 0x1000000) != 0 )
    {
      if ( v11 )
      {
        v8 = StringCchPrintfW(v13, 0x80uLL, v11, v9);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v11 = v13;
      }
    }
    else if ( (a5 & 0x800000) != 0 )
    {
      v12 = v9;
    }
    return (unsigned int)QueryValueMuiString(*(_QWORD *)(*a7 + 24LL), a5, v11, v12, a7[1]);
  }
  return (unsigned int)v8;
}
