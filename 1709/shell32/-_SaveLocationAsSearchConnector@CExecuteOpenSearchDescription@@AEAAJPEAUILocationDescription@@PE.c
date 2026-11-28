/*
 * XREFs of ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x18045BFB4
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18045B760 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathYetAnotherMakeUniqueName @ 0x1800FAA10 (PathYetAnotherMakeUniqueName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x18045B65C (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 *     ?_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z @ 0x18045BE54 (-_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18045C43C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        char *a3,
        int *a4,
        struct IShellItem **a5)
{
  int v8; // ebx
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  WCHAR *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // rdx
  WCHAR v16; // r9
  CExecuteOpenSearchDescription *v17; // rcx
  CExecuteOpenSearchDescription *v18; // rcx
  int v19; // ebx
  __int64 (__fastcall **v20)(struct ILocationDescription *, GUID *, struct ILocationDescription **); // rax
  WCHAR *v21; // rcx
  struct ILocationDescription *v23; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *v26; // [rsp+48h] [rbp-B8h] BYREF
  struct IItemNameLimits *v27; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMore[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPath[264]; // [rsp+480h] [rbp+380h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  *a4 = 0;
  v8 = SHGetKnownFolderItem(
         &FOLDERID_SavedSearches,
         KF_FLAG_CREATE,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v8 >= 0 )
  {
    pszPathIn = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszPathIn);
    if ( v8 < 0 || (v8 = StringCchCopyW((char *)pszMore, 260LL, a3), v8 < 0) )
    {
LABEL_41:
      v21 = (WCHAR *)pszPathIn;
      pszPathIn = 0LL;
      CoTaskMemFree(v21);
      goto LABEL_42;
    }
    v27 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IItemNameLimits **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
           &v27) >= 0 )
      v8 = CheckCharsAndReplaceIfNecessary(v27, pszMore);
    if ( v8 < 0 )
      goto LABEL_39;
    v9 = 260LL;
    v10 = pszMore;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v8 = -2147024809;
    if ( v9 )
    {
      v8 = 0;
      v11 = 260 - v9;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v9 )
    {
      v12 = &pszMore[v11];
      v8 = 0;
      v13 = 260 - v11;
      if ( v11 == 260 )
        goto LABEL_21;
      v14 = 2147483646LL;
      v15 = (char *)((char *)L".searchConnector-ms" - (char *)v12);
      while ( v14 )
      {
        v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
        if ( !v16 )
          break;
        *v12 = v16;
        --v14;
        ++v12;
        if ( !--v13 )
          goto LABEL_21;
      }
      if ( !v13 )
      {
LABEL_21:
        --v12;
        v8 = -2147024774;
      }
      *v12 = 0;
    }
    if ( v8 < 0 || (v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore), v8 < 0) )
    {
LABEL_39:
      if ( v27 )
        ((void (__fastcall *)(struct IItemNameLimits *))v27->lpVtbl->Release)(v27);
      goto LABEL_41;
    }
    v26 = 0LL;
    if ( SHCreateItemFromParsingName(pszPathOut, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v26) < 0 )
      goto LABEL_43;
    v23 = 0LL;
    v19 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct ILocationDescription **))(*(_QWORD *)v26 + 24LL))(
            v26,
            0LL,
            &BHID_SFObject,
            &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
            &v23);
    if ( v19 >= 0 )
    {
      if ( (unsigned int)CExecuteOpenSearchDescription::_IsSameLocation(v18, v23, a2) )
        *a4 = 1;
      else
        v19 = -2147467259;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
    if ( v19 >= 0 && *a4 )
    {
      v8 = StringCchCopyW((char *)pszPath, 260LL, (char *)pszPathOut);
      if ( v8 >= 0 )
        goto LABEL_33;
    }
    else
    {
LABEL_43:
      v8 = CExecuteOpenSearchDescription::_ShowInstallDialog(v17, (const unsigned __int16 *)a3, a2);
      if ( v8 >= 0 )
      {
        if ( PathYetAnotherMakeUniqueName(pszPath, pszPathOut, 0LL, pszMore) )
        {
LABEL_33:
          v20 = *(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, struct ILocationDescription **))a2;
          v23 = 0LL;
          v8 = (*v20)(a2, &GUID_0000010b_0000_0000_c000_000000000046, &v23);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct ILocationDescription *, WCHAR *, _QWORD))(*(_QWORD *)v23 + 48LL))(
                   v23,
                   pszPath,
                   0LL);
            if ( v8 >= 0 )
              v8 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a5);
          }
          if ( v23 )
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v23 + 16LL))(v23);
          goto LABEL_38;
        }
        v8 = -2147467259;
      }
    }
LABEL_38:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v26);
    goto LABEL_39;
  }
LABEL_42:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v8;
}
