/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801A37E8
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180198080 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x1801A5EA0 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180138884 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x1801A3708 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1801A3A44 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x18027DBA8 (GetTopLevelNamespaceItem.c)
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
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v14[1] = -2LL;
  v5 = 0;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  if ( (int)GetTopLevelNamespaceItem(a2, v14) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v14[0] + 112LL))(
         v14[0],
         &PKEY_NamespaceCLSID,
         &v15) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v6 = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0;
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
          if ( !v10 || SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, v16) )
            v5 = (unsigned int)IsNetworkItem(a2) == 0;
          else
LABEL_20:
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x40B,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
              (const char *)0x80004001LL,
              (int)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
              v12);
        }
      }
    }
    else
    {
LABEL_7:
      v5 = 1;
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  return v5;
}
