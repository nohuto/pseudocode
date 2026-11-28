/*
 * XREFs of ?QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180156430
 * Callers:
 *     ?QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180156300 (-QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_QueryKeyValAny@V_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@Z @ 0x1802AAF90 (--$_QueryKeyValAny@V_lambda_6ca87cf0d7707ba615fb84f743c4b562_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 */

__int64 __fastcall CAssocElement::QueryDirect(__int64 a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD **v4; // r14
  int v8; // ebx
  int v10; // eax
  int v11; // r9d
  int KeyVal; // eax
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = (_QWORD **)(a1 - 8);
  v13[0] = a1 - 8;
  v13[1] = a4;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0x40000) == 0 )
      return (unsigned int)-2147023741;
    v10 = ((__int64 (__fastcall *)(__int64, __int64 *))(*v4)[6])(a1 - 8, &v14);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_6ca87cf0d7707ba615fb84f743c4b562_>(
               (unsigned int)v13,
               v14,
               v10,
               v11,
               a2,
               (__int64)a3,
               (__int64)v13);
    goto LABEL_14;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v4[3] + 64LL))(v4[3], 0LL);
  if ( v8 < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD *, const WCHAR *, _QWORD, _QWORD *))(*v4[3] + 64LL))(v4[3], a3, 0LL, a4);
LABEL_14:
    v8 = KeyVal;
  }
  if ( v8 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v8;
}
