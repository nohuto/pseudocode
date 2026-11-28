/*
 * XREFs of ?IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z @ 0x1803F8960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800DF788 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1803F831C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x1803F8868 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 */

__int64 __fastcall CWebBrowserUtils::IsDualModeBrowser(CWebBrowserUtils *this, const unsigned __int16 *a2)
{
  int ProgIds; // ebx
  __int64 v3; // rdi
  bool v5; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v6; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszItem; // [rsp+60h] [rbp-A0h] BYREF
  BOOL SecuritySet[2]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v9[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v10[2][39]; // [rsp+80h] [rbp-80h] BYREF

  ProgIds = CBrowserRegistryCache::GetProgIds(this, a2, (unsigned __int16 (*)[2][39])v10);
  if ( ProgIds >= 0 )
  {
    ProgIds = _GetAppIdFromProgId(v10[0], (unsigned __int16 **)&pszItem);
    if ( ProgIds >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
      ProgIds = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  pszItem,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  (void **)SecuritySet);
      if ( ProgIds >= 0 )
      {
        v9[0] = 0LL;
        v3 = *(_QWORD *)SecuritySet;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v9);
        ProgIds = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v3 + 80LL))(
                    v3,
                    &PKEY_AppUserModel_IsDualMode,
                    1LL);
        if ( ProgIds >= 0 )
        {
          v6 = PKEY_AppUserModel_IsDualMode;
          ProgIds = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(v9, (__int128 *)&v6, &v5);
          if ( ProgIds >= 0 )
            ProgIds = !v5;
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v9);
      }
      CoTaskMemFree((LPVOID)pszItem);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
    }
  }
  return (unsigned int)ProgIds;
}
