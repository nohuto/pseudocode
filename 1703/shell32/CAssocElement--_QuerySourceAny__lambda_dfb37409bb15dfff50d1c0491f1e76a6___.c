/*
 * XREFs of CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x180007698
 * Callers:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007820 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18000733C (CAssocElement--_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18001544C (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800675C0 (-_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800BBCD0 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
        CAssocShellElement *a1,
        int a2,
        unsigned int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int (__fastcall *v7)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  int KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6; // eax
  int ValueMuiString; // ebx
  struct QUERYKEYVAL *v14; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v7 = *(unsigned int (__fastcall **)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( v7 == CAssocShellElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(a1, &v14);
    }
    else if ( v7 == CAssocShellVerbElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(a1, &v14);
    }
    else
    {
      QueryKeyVal = v7(a1, &v14);
    }
    KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
                                                           v9,
                                                           (__int64)v14,
                                                           QueryKeyVal,
                                                           v10,
                                                           a3,
                                                           (__int64)a4,
                                                           a5);
    goto LABEL_7;
  }
  ValueMuiString = QueryValueMuiString(*(_QWORD *)(*a5 + 24LL), a3, 0LL, a4, a5[1]);
  if ( ValueMuiString < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = QueryValueMuiString(
                                                           *(_QWORD *)(*a5 + 24LL),
                                                           17760256LL,
                                                           a4,
                                                           0LL,
                                                           a5[1]);
LABEL_7:
    ValueMuiString = KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
  }
  if ( ValueMuiString == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)ValueMuiString;
}
