/*
 * XREFs of ??$_QuerySourceAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z @ 0x1800D37A0
 * Callers:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800D3EB0 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800D3460 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800D6B30 (-_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_4423ceda96ae14e8b81d58756a84f2af_>(
        CAssocShellVerbElement *a1,
        int a2,
        int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  __int64 (__fastcall *v7)(CAssocShellVerbElement *, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  __int64 v9; // rcx
  int v10; // ebx
  struct QUERYKEYVAL *v11; // rdx
  char *v12; // rax
  unsigned __int16 *v13; // rdx
  const WCHAR *v14; // rbp
  const WCHAR *v15; // r8
  struct QUERYKEYVAL *v17[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v18[128]; // [rsp+40h] [rbp-128h] BYREF

  if ( a3 == 17760256 || a3 == 18284545 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
            *(_QWORD *)(*a5 + 24LL),
            0LL,
            a4,
            a5[1]);
    if ( v10 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
    {
      v15 = 0LL;
      v13 = (unsigned __int16 *)a4;
      goto LABEL_17;
    }
  }
  else
  {
    if ( (a3 & a2) != a2 )
      return (unsigned int)-2147023741;
    v7 = *(__int64 (__fastcall **)(CAssocShellVerbElement *, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( v7 == CAssocShellVerbElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(a1, v17);
    }
    else if ( (char *)v7 == (char *)CAssocShellElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(a1, v17);
    }
    else
    {
      QueryKeyVal = v7(a1, v17);
    }
    v9 = 0LL;
    v10 = -2147024894;
    if ( QueryKeyVal )
    {
      v11 = v17[0];
      while ( *(_DWORD *)v11 != a3 )
      {
        v9 = (unsigned int)(v9 + 1);
        v11 = (struct QUERYKEYVAL *)((char *)v11 + 24);
        if ( (unsigned int)v9 >= QueryKeyVal )
          goto LABEL_33;
      }
      v12 = (char *)v17[0] + 24 * v9;
    }
    else
    {
LABEL_33:
      v12 = 0LL;
    }
    if ( v12 )
    {
      v13 = (unsigned __int16 *)*((_QWORD *)v12 + 1);
      v14 = (const WCHAR *)*((_QWORD *)v12 + 2);
      if ( (a3 & 0x1000000) == 0 )
      {
        if ( (a3 & 0x800000) != 0 )
          v14 = a4;
        goto LABEL_16;
      }
      if ( !v13 )
      {
LABEL_16:
        v15 = v14;
LABEL_17:
        v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL)
                                                                                           + 48LL))(
                *(_QWORD *)(*a5 + 24LL),
                v13,
                v15,
                a5[1]);
        goto LABEL_18;
      }
      v10 = StringCchPrintfW(v18, 0x80uLL, *((const unsigned __int16 **)v12 + 1), a4);
      if ( v10 >= 0 )
      {
        v13 = v18;
        goto LABEL_16;
      }
    }
  }
LABEL_18:
  if ( v10 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v10;
}
