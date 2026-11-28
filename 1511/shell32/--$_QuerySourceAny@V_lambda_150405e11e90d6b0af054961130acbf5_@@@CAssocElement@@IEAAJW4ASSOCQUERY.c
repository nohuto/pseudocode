/*
 * XREFs of ??$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_150405e11e90d6b0af054961130acbf5_@@@Z @ 0x18007FA20
 * Callers:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800340D0 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC10 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC70 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800814E0 (-_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?_GetQueryKeyVal@CAssocPerceivedElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800B7C00 (-_GetQueryKeyVal@CAssocPerceivedElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800CFC60 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800D4EE0 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?_GetQueryKeyVal@CAssocApplicationElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800DA470 (-_GetQueryKeyVal@CAssocApplicationElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_150405e11e90d6b0af054961130acbf5_>(
        CAssocShellElement *a1,
        int a2,
        unsigned int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int (__fastcall *v7)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **); // rbx
  unsigned int QueryKeyVal; // eax
  __int64 v9; // rcx
  HRESULT ValueMuiString; // ebx
  _DWORD *v11; // rdx
  __int64 v12; // rax
  unsigned __int16 *v13; // r15
  const WCHAR *v14; // r12
  PCWSTR *v15; // r14
  HRESULT v17; // eax
  DWORD Status[2]; // [rsp+30h] [rbp-958h] BYREF
  unsigned __int16 v19[128]; // [rsp+40h] [rbp-948h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+140h] [rbp-848h] BYREF

  if ( a3 == 17760256 || a3 == 18284545 )
  {
    ValueMuiString = QueryValueMuiString(*(_QWORD *)(*a5 + 24LL), a3, 0LL, a4, a5[1]);
    if ( ValueMuiString < 0
      && a3 == 17760256
      && a4
      && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
    {
      v17 = QueryValueMuiString(*(_QWORD *)(*a5 + 24LL), 17760256LL, a4, 0LL, a5[1]);
      goto LABEL_28;
    }
  }
  else
  {
    if ( (a3 & a2) != a2 )
      return (unsigned int)-2147023741;
    v7 = *(unsigned int (__fastcall **)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( v7 == CAssocShellElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(a1, (const struct QUERYKEYVAL **)Status);
    }
    else if ( v7 == CAssocShellVerbElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(a1, (const struct QUERYKEYVAL **)Status);
    }
    else if ( v7 == CAssocApplicationElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocApplicationElement::_GetQueryKeyVal(a1, (const struct QUERYKEYVAL **)Status);
    }
    else if ( v7 == CAssocPerceivedElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocPerceivedElement::_GetQueryKeyVal(a1, (const struct QUERYKEYVAL **)Status);
    }
    else
    {
      QueryKeyVal = v7(a1, (const struct QUERYKEYVAL **)Status);
    }
    v9 = 0LL;
    ValueMuiString = -2147024894;
    if ( QueryKeyVal )
    {
      v11 = *(_DWORD **)Status;
      while ( *v11 != a3 )
      {
        v9 = (unsigned int)(v9 + 1);
        v11 += 6;
        if ( (unsigned int)v9 >= QueryKeyVal )
          goto LABEL_10;
      }
      v12 = *(_QWORD *)Status + 24 * v9;
    }
    else
    {
LABEL_10:
      v12 = 0LL;
    }
    if ( v12 )
    {
      v13 = *(unsigned __int16 **)(v12 + 8);
      v14 = *(const WCHAR **)(v12 + 16);
      if ( (a3 & 0x1000000) != 0 )
      {
        if ( v13 )
        {
          ValueMuiString = StringCchPrintfW(v19, 0x80uLL, *(const unsigned __int16 **)(v12 + 8), a4);
          if ( ValueMuiString < 0 )
            goto LABEL_18;
          v13 = v19;
        }
      }
      else if ( (a3 & 0x800000) != 0 )
      {
        v14 = a4;
      }
      v15 = (PCWSTR *)a5[1];
      ValueMuiString = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, const WCHAR *, PCWSTR *))(**(_QWORD **)(*a5 + 24LL) + 32LL))(
                         *(_QWORD *)(*a5 + 24LL),
                         v13,
                         v14,
                         v15);
      if ( ValueMuiString < 0 )
      {
        *v15 = 0LL;
        goto LABEL_18;
      }
      if ( (a3 & 0x100000) != 0 )
      {
        ValueMuiString = SHLoadIndirectString(*v15, pszOutBuf, 0x400u, 0LL);
        if ( ValueMuiString >= 0 )
        {
          CoTaskMemFree((LPVOID)*v15);
          v17 = SHStrDupW(pszOutBuf, (LPWSTR *)v15);
LABEL_28:
          ValueMuiString = v17;
        }
      }
    }
  }
LABEL_18:
  if ( ValueMuiString == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)ValueMuiString;
}
