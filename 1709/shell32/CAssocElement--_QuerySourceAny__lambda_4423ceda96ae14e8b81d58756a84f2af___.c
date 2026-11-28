/*
 * XREFs of CAssocElement::_QuerySourceAny__lambda_4423ceda96ae14e8b81d58756a84f2af___ @ 0x180009ACC
 * Callers:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180009760 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     CAssocElement::_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___ @ 0x1800097D4 (CAssocElement--_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x180070AC0 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny__lambda_4423ceda96ae14e8b81d58756a84f2af___(
        CAssocShellVerbElement *a1,
        int a2,
        unsigned int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int (__fastcall *v7)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  int KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af; // eax
  int v12; // ebx
  struct QUERYKEYVAL *v14; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v7 = *(unsigned int (__fastcall **)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( v7 == CAssocShellVerbElement::_GetQueryKeyVal )
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(a1, &v14);
    else
      QueryKeyVal = v7(a1, &v14);
    KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af = CAssocElement::_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___(
                                                           v9,
                                                           (__int64)v14,
                                                           QueryKeyVal,
                                                           v10,
                                                           a3,
                                                           (__int64)a4,
                                                           a5);
    goto LABEL_7;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
          *(_QWORD *)(*a5 + 24LL),
          0LL,
          a4,
          a5[1]);
  if ( v12 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
                                                           *(_QWORD *)(*a5 + 24LL),
                                                           a4,
                                                           0LL,
                                                           a5[1]);
LABEL_7:
    v12 = KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af;
  }
  if ( v12 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v12;
}
