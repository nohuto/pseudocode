/*
 * XREFs of ?IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z @ 0x18038D9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHCreateItemInKnownFolder @ 0x180032760 (SHCreateItemInKnownFolder.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800B9370 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1802D05A4 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x18038D8D0 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 */

__int64 __fastcall CWebBrowserUtils::IsDualModeBrowser(CWebBrowserUtils *this, const unsigned __int16 *a2)
{
  int ProgIds; // ebx
  void *v3; // rbx
  bool v5; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v6; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszItem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v8; // [rsp+78h] [rbp-88h] BYREF
  void *ppv[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v10[2][39]; // [rsp+90h] [rbp-70h] BYREF

  ProgIds = CBrowserRegistryCache::GetProgIds(this, a2, (unsigned __int16 (*)[2][39])v10);
  if ( ProgIds >= 0 )
  {
    ProgIds = _GetAppIdFromProgId(v10[0], (unsigned __int16 **)&pszItem);
    if ( ProgIds >= 0 )
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
      ProgIds = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  pszItem,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  ppv);
      if ( ProgIds >= 0 )
      {
        v8 = 0LL;
        v3 = ppv[0];
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
        ProgIds = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64))(*(_QWORD *)v3 + 80LL))(
                    v3,
                    &PKEY_AppUserModel_IsDualMode,
                    1LL);
        if ( ProgIds >= 0 )
        {
          v6 = PKEY_AppUserModel_IsDualMode;
          ProgIds = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v8, (__int128 *)&v6, &v5);
          if ( ProgIds >= 0 )
            ProgIds = !v5;
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
      }
      CoTaskMemFree((LPVOID)pszItem);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    }
  }
  return (unsigned int)ProgIds;
}
