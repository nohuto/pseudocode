/*
 * XREFs of ??$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x1800D3994
 * Callers:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D3E70 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D41D0 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D6530 (-QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ?_GetQueryKeyVal@CAssocPerceivedElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800462E0 (-_GetQueryKeyVal@CAssocPerceivedElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x1800D35D8 (--$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ?_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800D6B30 (-_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_>(
        CAssocShellElement *a1,
        int a2,
        int a3,
        const WCHAR *a4,
        __int64 a5)
{
  int v7; // ebx
  int KeyVal; // eax
  __int64 (__fastcall *v10)(CAssocPerceivedElement *, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  struct QUERYKEYVAL *v14; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v10 = *(__int64 (__fastcall **)(CAssocPerceivedElement *, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( (char *)v10 == (char *)CAssocShellElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(a1, &v14);
    }
    else if ( v10 == CAssocPerceivedElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocPerceivedElement::_GetQueryKeyVal(a1, &v14);
    }
    else
    {
      QueryKeyVal = v10(a1, &v14);
    }
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_>(
               v12,
               v14,
               QueryKeyVal,
               v13,
               a3,
               (__int64)a4,
               a5);
    goto LABEL_11;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)(*(_QWORD *)a5 + 24LL) + 56LL))(
         *(_QWORD *)(*(_QWORD *)a5 + 24LL),
         0LL,
         a4);
  if ( v7 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*(_QWORD *)a5 + 24LL) + 56LL))(
               *(_QWORD *)(*(_QWORD *)a5 + 24LL),
               a4,
               0LL);
LABEL_11:
    v7 = KeyVal;
  }
  if ( v7 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v7;
}
