/*
 * XREFs of ?_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z @ 0x1805696C8
 * Callers:
 *     ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180568E38 (-_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x1800135F8 (BindCtx_CreateWithObjectParam.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathSeperateArgs @ 0x1802A288C (PathSeperateArgs.c)
 *     SHSetLocalizedName @ 0x1802E1F10 (SHSetLocalizedName.c)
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
  HRESULT v10; // eax
  int v11; // ebx
  int v12; // eax
  unsigned __int16 *v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  HRESULT v30; // eax
  int v31; // eax
  IBindCtx *v32; // rdi
  HRESULT v33; // eax
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v36; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v42[264]; // [rsp+480h] [rbp+380h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+5D8h]

  *a7 = 0LL;
  v10 = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x896,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v10);
  if ( v11 >= 0 )
  {
    v12 = StringCchCopyW((char *)pszPath, 260LL, a4);
    v11 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x89A,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v12);
    if ( v11 < 0 )
      goto LABEL_58;
    v14 = PathSeperateArgs(pszPath, (char *)v42, 0x104u, &v38);
    v11 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x89F,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v14);
    if ( v11 < 0 )
      goto LABEL_58;
    v15 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 160LL))(ppv, pszPath);
    v11 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8A2,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v15);
    if ( v11 < 0 )
      goto LABEL_58;
    PathRemoveFileSpecW(pszPath);
    v16 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 72LL))(ppv, pszPath);
    v11 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8A6,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v16);
    if ( v11 < 0 )
      goto LABEL_58;
    if ( v42[0] )
    {
      v17 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 88LL))(ppv, v42);
      v11 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8AB,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v17);
    }
    if ( v11 < 0 )
      goto LABEL_58;
    v13 = a5;
    if ( a5 )
    {
      v18 = StringCchCopyW((char *)pszIconFile, 260LL, (char *)a5);
      v11 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8B2,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v18);
      if ( v11 < 0 )
        goto LABEL_58;
      v11 = -2147467259;
      v19 = PathParseIconLocationW(pszIconFile);
      v13 = (unsigned __int16 *)(unsigned int)v19;
      if ( v19 > 0 )
        goto LABEL_58;
      v20 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD))(*(_QWORD *)ppv + 136LL))(
              ppv,
              pszIconFile,
              (unsigned int)v19);
      v11 = v20;
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8B9,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v20);
    }
    if ( v11 < 0 )
      goto LABEL_58;
    v21 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
            ppv,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v38);
    v11 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8C1,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v21);
    if ( v11 < 0 )
      goto LABEL_58;
    v37 = a3;
    v36 = 31;
    v22 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v38 + 48LL))(
            v38,
            &PKEY_AppUserModel_ID,
            &v36);
    v11 = v22;
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8C4,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v22);
    if ( v11 >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 56LL))(v38);
      v11 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8C7,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v23);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    if ( v11 < 0 )
      goto LABEL_58;
    v24 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
            ppv,
            &GUID_0000010b_0000_0000_c000_000000000046,
            &v38);
    v11 = v24;
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D0,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v24);
    if ( v11 < 0 )
    {
LABEL_58:
      (*(void (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv, v13);
      return (unsigned int)v11;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v38 + 48LL))(v38, a2, 1LL);
    v11 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D3,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v25);
    if ( v11 >= 0 )
    {
      if ( a6 )
      {
        v28 = StringCchCopyW((char *)pszIconFile, 260LL, a6 + 2);
        v11 = v28;
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8DB,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v28);
        if ( v11 < 0 )
          goto LABEL_57;
        v11 = -2147467259;
        v29 = -PathParseIconLocationW(pszIconFile);
        if ( v29 <= 0 )
          goto LABEL_57;
        v30 = SHSetLocalizedName(a2, pszIconFile, v29);
        v11 = v30;
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8E4,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v30);
      }
      if ( v11 >= 0 )
      {
        v31 = BindCtx_CreateWithObjectParam(v27, v26, &pbc);
        v11 = v31;
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8EC,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v31);
        if ( v11 >= 0 )
        {
          v32 = pbc;
          v33 = SHCreateItemFromParsingName(a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a7);
          v11 = v33;
          if ( v33 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8EF,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v33);
          ((void (__fastcall *)(IBindCtx *))v32->lpVtbl->Release)(v32);
        }
      }
    }
LABEL_57:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    goto LABEL_58;
  }
  return (unsigned int)v11;
}
