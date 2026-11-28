/*
 * XREFs of sub_18048719C @ 0x18048719C
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B12C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804846F4 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804857B0 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     sub_180486A6C @ 0x180486A6C (sub_180486A6C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x1800C13DC (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ILGetHiddenStringAllocW @ 0x18011451C (ILGetHiddenStringAllocW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18048719C(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 **a3, _DWORD *a4)
{
  HRESULT AppID; // esi
  const WCHAR *ExtensionW; // rax
  const WCHAR *v10; // rbx
  __int64 v11; // rdx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-30h] BYREF
  BOOL v15[2]; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  AppID = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( AppID >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v16) >= 0
      && (v16 & 0x10000) != 0 )
    {
      AppID = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int16 **))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3);
    }
    if ( AppID >= 0 && !*a3 )
    {
      *(_QWORD *)v15 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v15);
      if ( (**(int (__fastcall ***)(void *, GUID *, BOOL *))ppv)(ppv, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v15) >= 0 )
        (*(void (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int16 **))(**(_QWORD **)v15 + 136LL))(
          *(_QWORD *)v15,
          &PKEY_AppUserModel_ID,
          a3);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v15);
      if ( !*a3 )
      {
        AppID = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  2147844096LL,
                  &pszPath);
        if ( AppID < 0 )
          goto LABEL_23;
        ExtensionW = PathFindExtensionW(pszPath);
        v10 = ExtensionW;
        if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v10, L".MSC") )
        {
          AppID = -2147467259;
        }
        else if ( (unsigned int)ILGetHiddenStringAllocW(a2, v11, (void **)a3) )
        {
          if ( a4 )
            *a4 = 1;
          AppID = 0;
        }
        else
        {
          AppID = GenerateAppID(pszPath, 0LL, 0LL, a3);
        }
        CoTaskMemFree((LPVOID)pszPath);
        if ( AppID < 0 )
        {
LABEL_23:
          *(_QWORD *)v15 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)v15) >= 0
            && (*(int (__fastcall **)(_QWORD, const ITEMIDLIST *))(**(_QWORD **)v15 + 40LL))(*(_QWORD *)v15, a2) >= 0
            && (*(int (__fastcall **)(__int64, _QWORD, void *, unsigned __int16 **))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 *(_QWORD *)v15,
                 ppv,
                 a3) >= 0 )
          {
            AppID = 0;
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID;
}
