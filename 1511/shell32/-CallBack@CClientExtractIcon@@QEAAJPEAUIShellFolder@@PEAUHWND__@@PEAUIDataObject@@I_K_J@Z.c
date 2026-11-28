/*
 * XREFs of ?CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180333990
 * Callers:
 *     ?CallBack@CClientExtractIconCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180333C40 (-CallBack@CClientExtractIconCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ShellExecCmdLine @ 0x18027B360 (ShellExecCmdLine.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804F2EB8 (GetMenuIndexForCanonicalVerb.c)
 */

__int64 __fastcall CClientExtractIcon::CallBack(
        CClientExtractIcon *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  const WCHAR *v9; // rdx
  __int64 v10; // rdi
  int v11; // r12d
  UINT MenuIndexForCanonicalVerb; // ebx
  const WCHAR *v13; // rcx
  HMENU v14; // rcx
  const WCHAR *v15; // rcx
  BOOL SecuritySet[4]; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( a5 == 1 )
  {
    v15 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( v15 && *v15 )
    {
      SHLoadIndirectString(v15, pszOutBuf, 0x104u, 0LL);
      InsertMenuW(*(HMENU *)a7, *(_DWORD *)(a7 + 8), 0x400u, *(unsigned int *)(a7 + 12), pszOutBuf);
      *((_DWORD *)this + 34) = (*(_DWORD *)(a7 + 12))++;
    }
    return 0LL;
  }
  if ( a5 == 10 )
  {
    if ( (unsigned int)GetMenuIndexForCanonicalVerb(*(HMENU *)a7, *((CDefFolderMenu **)this + 9)) != -1 )
      DeleteMenu(*(HMENU *)a7, *((_DWORD *)this + 34), 0);
    v10 = *((_QWORD *)this + 10);
    v11 = 0;
    if ( !v10
      || (*(int (__fastcall **)(__int64, __int64, const WCHAR *, GUID *, BOOL *))(*(_QWORD *)v10 + 64LL))(
           v10,
           35651598LL,
           L"open",
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           SecuritySet) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           17760256LL,
           L"MUIVerb") >= 0
      || (*(int (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           17760256LL,
           0LL) >= 0 )
    {
      v11 = 1;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    if ( !v11 )
    {
LABEL_18:
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(*(HMENU *)a7, *((CDefFolderMenu **)this + 9));
      if ( MenuIndexForCanonicalVerb != -1 )
      {
        v13 = (const WCHAR *)*((_QWORD *)this + 14);
        if ( v13 )
        {
          if ( *v13 )
          {
            SHLoadIndirectString(v13, pszOutBuf, 0x104u, 0LL);
            memset_0(&mii.fMask, 0, 0x4CuLL);
            v14 = *(HMENU *)a7;
            mii.dwTypeData = pszOutBuf;
            mii.cbSize = 80;
            mii.fMask = 64;
            SetMenuItemInfoW(v14, MenuIndexForCanonicalVerb, 1, &mii);
          }
        }
      }
    }
    return 0LL;
  }
  if ( a5 != 12 )
    return 2147500033LL;
  if ( !a6 )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 13);
    if ( v9 )
    {
      if ( *v9 )
        return ShellExecCmdLine(*(HWND *)(*(_QWORD *)(a7 + 24) + 8LL), v9, 0LL, 1, 0, 0);
    }
  }
  return 2147500037LL;
}
