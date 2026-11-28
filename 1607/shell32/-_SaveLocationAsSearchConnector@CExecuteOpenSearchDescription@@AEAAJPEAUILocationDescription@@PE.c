/*
 * XREFs of ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804D7FB8
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804D7740 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014B530 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x1804D7634 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 *     ?_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z @ 0x1804D7E54 (-_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804D83BC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        char *a3,
        int *a4,
        struct IShellItem **a5)
{
  int v8; // ebx
  CExecuteOpenSearchDescription *v9; // rcx
  CExecuteOpenSearchDescription *v10; // rcx
  int v11; // ebx
  __int64 (__fastcall **v12)(struct ILocationDescription *, GUID *, struct ILocationDescription **); // rax
  WCHAR *v13; // rcx
  struct ILocationDescription *v15; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *v18; // [rsp+48h] [rbp-B8h] BYREF
  struct IItemNameLimits *v19; // [rsp+50h] [rbp-B0h] BYREF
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
LABEL_28:
      v13 = (WCHAR *)pszPathIn;
      pszPathIn = 0LL;
      CoTaskMemFree(v13);
      goto LABEL_29;
    }
    v19 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IItemNameLimits **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
           &v19) >= 0 )
      v8 = CheckCharsAndReplaceIfNecessary(v19, pszMore);
    if ( v8 < 0
      || (v8 = StringCchCatW(pszMore, 260LL, (char *)L".searchConnector-ms"), v8 < 0)
      || (v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore), v8 < 0) )
    {
LABEL_26:
      if ( v19 )
        ((void (__fastcall *)(struct IItemNameLimits *))v19->lpVtbl->Release)(v19);
      goto LABEL_28;
    }
    v18 = 0LL;
    if ( SHCreateItemFromParsingName(pszPathOut, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v18) < 0 )
      goto LABEL_17;
    v15 = 0LL;
    v11 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct ILocationDescription **))(*(_QWORD *)v18 + 24LL))(
            v18,
            0LL,
            &BHID_SFObject,
            &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
            &v15);
    if ( v11 >= 0 )
    {
      if ( (unsigned int)CExecuteOpenSearchDescription::_IsSameLocation(v10, v15, a2) )
        *a4 = 1;
      else
        v11 = -2147467259;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
    if ( v11 >= 0 && *a4 )
    {
      v8 = StringCchCopyW((char *)pszPath, 260LL, (char *)pszPathOut);
    }
    else
    {
LABEL_17:
      v8 = CExecuteOpenSearchDescription::_ShowInstallDialog(v9, (const unsigned __int16 *)a3, a2);
      if ( v8 < 0 )
        goto LABEL_25;
      if ( (unsigned int)PathYetAnotherMakeUniqueNameEx((char *)pszPath, pszPathOut, 0LL, pszMore, 2, 0LL) )
        goto LABEL_21;
      v8 = -2147467259;
    }
    if ( v8 >= 0 )
    {
LABEL_21:
      v12 = *(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, struct ILocationDescription **))a2;
      v15 = 0LL;
      v8 = (*v12)(a2, &GUID_0000010b_0000_0000_c000_000000000046, &v15);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct ILocationDescription *, WCHAR *, _QWORD))(*(_QWORD *)v15 + 48LL))(
               v15,
               pszPath,
               0LL);
        if ( v8 >= 0 )
          v8 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a5);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
    }
LABEL_25:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
    goto LABEL_26;
  }
LABEL_29:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v8;
}
