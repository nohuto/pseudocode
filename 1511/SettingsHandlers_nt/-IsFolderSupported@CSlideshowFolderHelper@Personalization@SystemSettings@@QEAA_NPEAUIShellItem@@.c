/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x180177C88
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180168C20 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x18017A240 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180177BA8 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     GetIdentityItemName @ 0x18020903C (GetIdentityItemName.c)
 *     GetTopLevelNamespaceItem @ 0x1802090C8 (GetTopLevelNamespaceItem.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  char v5; // si
  bool v6; // r8
  unsigned __int16 *v7; // rdx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rax
  BOOL IsNetworkPathW; // ebx
  const char *v14; // [rsp+28h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  pszPath[1] = (LPCWSTR)-2LL;
  v5 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( (int)GetTopLevelNamespaceItem(a2, &v16) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v16 + 112LL))(
         v16,
         &PKEY_NamespaceCLSID,
         &v18) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v6 = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0;
    if ( !a3 )
    {
      v7 = v19;
      v8 = (char *)(v18 - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1);
      if ( v18 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 )
        v8 = (char *)v19 - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
      if ( v8 )
      {
        v9 = (char *)(v18 - *(_QWORD *)&CLSID_OtherUsersFolder.Data1);
        if ( v18 == *(_QWORD *)&CLSID_OtherUsersFolder.Data1 )
          v9 = (char *)v19 - *(_QWORD *)CLSID_OtherUsersFolder.Data4;
        if ( !v9 )
          goto LABEL_23;
        v10 = (char *)(v18 - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1);
        if ( v18 == *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1 )
          v10 = (char *)v19 - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
        if ( !v10 )
          goto LABEL_23;
        if ( !v6 )
          goto LABEL_22;
        v11 = (char *)(v18 - *(_QWORD *)&CLSID_MyComputer.Data1);
        if ( v18 == *(_QWORD *)&CLSID_MyComputer.Data1 )
          v11 = (char *)v19 - *(_QWORD *)CLSID_MyComputer.Data4;
        if ( v11 && !SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, v19) )
        {
LABEL_22:
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x40A,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\slideshowcommon.cpp",
            (const char *)0x80004001LL,
            (int)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
            v14);
          goto LABEL_23;
        }
        if ( (int)GetIdentityItemName(a2, v7, pszPath) >= 0 )
        {
          IsNetworkPathW = PathIsNetworkPathW(pszPath[0]);
          CoTaskMemFree_0((LPVOID)pszPath[0]);
          if ( IsNetworkPathW )
            goto LABEL_23;
        }
      }
    }
    v5 = 1;
LABEL_23:
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v5;
}
