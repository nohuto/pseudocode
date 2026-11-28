/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x18016F5BC
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180162470 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x18016CB40 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18012A900 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x18016F4F4 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x18016F80C (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x1801E01EC (GetTopLevelNamespaceItem.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  bool v5; // bl
  bool v6; // r8
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rax
  const char *v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  pv[1] = (LPVOID)-2LL;
  v5 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( (int)GetTopLevelNamespaceItem(a2, &v13) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v13 + 112LL))(
         v13,
         &PKEY_NamespaceCLSID,
         &v15) >= 0 )
  {
    pv[0] = 0LL;
    CoTaskMemFree(0LL);
    v6 = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, pv) >= 0;
    if ( a3 )
      goto LABEL_7;
    v7 = (char *)(v15 - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1);
    if ( v15 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 )
      v7 = (char *)v16 - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
    if ( v7 )
    {
      v8 = (char *)(v15 - *(_QWORD *)&CLSID_OtherUsersFolder.Data1);
      if ( v15 == *(_QWORD *)&CLSID_OtherUsersFolder.Data1 )
        v8 = (char *)v16 - *(_QWORD *)CLSID_OtherUsersFolder.Data4;
      if ( v8 )
      {
        v9 = (char *)(v15 - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1);
        if ( v15 == *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1 )
          v9 = (char *)v16 - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
        if ( v9 )
        {
          if ( !v6 )
            goto LABEL_20;
          v10 = (char *)(v15 - *(_QWORD *)&CLSID_MyComputer.Data1);
          if ( v15 == *(_QWORD *)&CLSID_MyComputer.Data1 )
            v10 = (char *)v16 - *(_QWORD *)CLSID_MyComputer.Data4;
          if ( !v10 || SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv[0], v16) )
            v5 = (unsigned int)IsNetworkItem(a2) == 0;
          else
LABEL_20:
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x41A,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
              (const char *)0x80004001LL,
              (__int64)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
              v12);
        }
      }
    }
    else
    {
LABEL_7:
      v5 = 1;
    }
    CoTaskMemFree(pv[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
