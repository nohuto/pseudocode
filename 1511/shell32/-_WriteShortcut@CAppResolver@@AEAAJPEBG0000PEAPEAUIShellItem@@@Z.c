/*
 * XREFs of ?_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z @ 0x180595CC8
 * Callers:
 *     ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180595098 (-_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathSeperateArgs @ 0x180246144 (PathSeperateArgs.c)
 *     SHSetLocalizedName @ 0x180282B90 (SHSetLocalizedName.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::_WriteShortcut(
        CAppResolver *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char *a4,
        unsigned __int16 *a5,
        char *a6,
        struct IShellItem **a7)
{
  HRESULT Instance; // eax
  int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  HRESULT v27; // eax
  int v28; // eax
  IBindCtx *v29; // rdi
  HRESULT v30; // eax
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v33; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v39[264]; // [rsp+480h] [rbp+380h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+5D8h]

  *a7 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellLink,
               0LL,
               3u,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (LPVOID *)SecuritySet);
  v11 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2431LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)Instance);
  if ( v11 >= 0 )
  {
    v12 = StringCchCopyW((char *)pszPath, 260LL, a4);
    v11 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2435LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v12);
    if ( v11 < 0 )
      goto LABEL_58;
    v13 = PathSeperateArgs(pszPath, (char *)v39, 0x104u, &v35);
    v11 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2440LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v13);
    if ( v11 < 0 )
      goto LABEL_58;
    v14 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 160LL))(
            *(_QWORD *)SecuritySet,
            pszPath);
    v11 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2443LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v14);
    if ( v11 < 0 )
      goto LABEL_58;
    PathRemoveFileSpecW(pszPath);
    v15 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 72LL))(
            *(_QWORD *)SecuritySet,
            pszPath);
    v11 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2447LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v15);
    if ( v11 < 0 )
      goto LABEL_58;
    if ( v39[0] )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)SecuritySet + 88LL))(
              *(_QWORD *)SecuritySet,
              v39);
      v11 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2452LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v16);
    }
    if ( v11 < 0 )
      goto LABEL_58;
    if ( a5 )
    {
      v17 = StringCchCopyW((char *)pszIconFile, 260LL, (char *)a5);
      v11 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2459LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v17);
      if ( v11 < 0 )
        goto LABEL_58;
      v11 = -2147467259;
      v18 = PathParseIconLocationW(pszIconFile);
      if ( v18 > 0 )
        goto LABEL_58;
      v19 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)SecuritySet + 136LL))(
              *(_QWORD *)SecuritySet,
              pszIconFile,
              (unsigned int)v18);
      v11 = v19;
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2466LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v19);
    }
    if ( v11 < 0 )
      goto LABEL_58;
    v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
            *(_QWORD *)SecuritySet,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v35);
    v11 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2474LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v20);
    if ( v11 < 0 )
      goto LABEL_58;
    v33 = 31;
    v34 = a3;
    v21 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v35 + 48LL))(
            v35,
            &PKEY_AppUserModel_ID,
            &v33);
    v11 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2477LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v21);
    if ( v11 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 56LL))(v35);
      v11 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2480LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v22);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    if ( v11 < 0 )
      goto LABEL_58;
    v23 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
            *(_QWORD *)SecuritySet,
            &GUID_0000010b_0000_0000_c000_000000000046,
            &v35);
    v11 = v23;
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2489LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v23);
    if ( v11 < 0 )
    {
LABEL_58:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      return (unsigned int)v11;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v35 + 48LL))(v35, a2, 1LL);
    v11 = v24;
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2492LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v24);
    if ( v11 >= 0 )
    {
      if ( a6 )
      {
        v25 = StringCchCopyW((char *)pszIconFile, 260LL, a6 + 2);
        v11 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2500LL,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v25);
        if ( v11 < 0 )
          goto LABEL_57;
        v11 = -2147467259;
        v26 = -PathParseIconLocationW(pszIconFile);
        if ( v26 <= 0 )
          goto LABEL_57;
        v27 = SHSetLocalizedName(a2, pszIconFile, v26);
        v11 = v27;
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2509LL,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v27);
      }
      if ( v11 >= 0 )
      {
        v28 = BindCtx_CreateWithObjectParam(L"Don't Translate Aliases", 0LL, &pbc);
        v11 = v28;
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2517LL,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v28);
        if ( v11 >= 0 )
        {
          v29 = pbc;
          v30 = SHCreateItemFromParsingName(a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a7);
          v11 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2520LL,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v30);
          ((void (__fastcall *)(IBindCtx *))v29->lpVtbl->Release)(v29);
        }
      }
    }
LABEL_57:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    goto LABEL_58;
  }
  return (unsigned int)v11;
}
