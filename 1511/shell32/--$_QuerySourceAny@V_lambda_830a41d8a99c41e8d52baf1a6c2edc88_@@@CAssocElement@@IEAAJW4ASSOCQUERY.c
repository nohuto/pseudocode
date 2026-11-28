/*
 * XREFs of ??$_QuerySourceAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@Z @ 0x18007F8D4
 * Callers:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800344D0 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180081490 (-QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ??$_QueryKeyValAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@Z @ 0x18007F728 (--$_QueryKeyValAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ?_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800814E0 (-_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_830a41d8a99c41e8d52baf1a6c2edc88_>(
        CAssocShellElement *a1,
        int a2,
        unsigned int a3,
        const WCHAR *a4,
        __int64 a5)
{
  int v7; // ebx
  int KeyVal; // eax
  unsigned int (__fastcall *v10)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **); // rbx
  unsigned int QueryKeyVal; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  struct QUERYKEYVAL *v14; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v10 = *(unsigned int (__fastcall **)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( v10 == CAssocShellElement::_GetQueryKeyVal )
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(a1, &v14);
    else
      QueryKeyVal = v10(a1, &v14);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_830a41d8a99c41e8d52baf1a6c2edc88_>(
               v12,
               (__int64)v14,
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
