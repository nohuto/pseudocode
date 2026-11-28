/*
 * XREFs of ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180112860
 * Callers:
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1800033C0 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x1800E5050 (-FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180112450 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x1801127A4 (-FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z.c)
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180113880 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x180113F14 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Template_qd @ 0x1804883D8 (Template_qd.c)
 *     ??$TDLListener_CleanedUpTaskbarPin@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z @ 0x1805A5E10 (--$TDLListener_CleanedUpTaskbarPin@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z.c)
 */

__int64 __fastcall TaskbarPinListManager::Prune(TaskbarPinListManager *this, struct ITileDataLayerFindTile *a2)
{
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  CPinnedList *v6; // rbx
  int (*v7)(CPinnedList *__hidden, struct IEnumFullIDList **); // rdi
  int v8; // eax
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rdi
  HRESULT v11; // eax
  int v12; // ebx
  void *v13; // rdi
  int v14; // eax
  __int64 (__fastcall *v15)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **); // rbx
  int ModernAppTile; // eax
  TaskbarPinListManager *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  ITEMIDLIST *v21; // rcx
  ITEMIDLIST *v22; // rcx
  int ppv; // [rsp+28h] [rbp-19h]
  int ppva; // [rsp+28h] [rbp-19h]
  LPWSTR v26; // [rsp+38h] [rbp-9h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-1h] BYREF
  struct IEnumFullIDList *v28; // [rsp+48h] [rbp+7h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp+Fh] BYREF
  struct ITileInfo *v30; // [rsp+58h] [rbp+17h] BYREF
  void *v31; // [rsp+60h] [rbp+1Fh] BYREF
  struct IApplicationResolver *v32; // [rsp+68h] [rbp+27h] BYREF
  LPCWSTR pszPath; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v34; // [rsp+78h] [rbp+37h]
  __int64 v35; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v32 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               1u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)&v32);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
    v5 = CoCreateInstance(
           &CLSID_TaskbandPin,
           0LL,
           1u,
           &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c,
           (LPVOID *)SecuritySet);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v28 = 0LL;
      v6 = *(CPinnedList **)SecuritySet;
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v28);
      v7 = *(int (**)(CPinnedList *__hidden, struct IEnumFullIDList **))(*(_QWORD *)v6 + 24LL);
      if ( v7 == CPinnedList::EnumObjects )
        v8 = CPinnedList::EnumObjects(v6, &v28);
      else
        v8 = ((__int64 (__fastcall *)(CPinnedList *, struct IEnumFullIDList **))v7)(v6, &v28);
      v4 = v8;
      if ( v8 >= 0 )
      {
        pidl = 0LL;
        while ( 1 )
        {
          Next = v28->lpVtbl->Next;
          if ( (char *)Next == (char *)CPinnedListEnum::Next
             ? CPinnedListEnum::Next((CPinnedListEnum *)v28, 1LL, (struct _ITEMIDLIST_ABSOLUTE **)&pidl, 0LL)
             : ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPCITEMIDLIST *))Next)(v28, 1LL, &pidl) )
          {
            break;
          }
          v31 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v31);
          v11 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v31);
          v12 = v11;
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB1,
              (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
              (const char *)(unsigned int)v11,
              ppva);
          if ( v12 >= 0 )
          {
            pszPath = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            v13 = v31;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v34 = -1LL;
            v35 = -1LL;
            v14 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v13 + 136LL))(
                    v13,
                    &PKEY_AppUserModel_ID,
                    &pszPath);
            if ( v14 >= 0 )
            {
              v30 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
              v15 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)a2 + 32LL);
              if ( v15 == TileDataLayerAppResolverReconciler::FindModernAppTile )
                ModernAppTile = TileDataLayerAppResolverReconciler::FindModernAppTile(a2, pszPath, &v30);
              else
                ModernAppTile = v15(a2, pszPath, &v30);
              if ( ModernAppTile < 0 && !TaskbarPinListManager::FindDesktopTile(v17, v32, pszPath) )
              {
                v18 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD))(**(_QWORD **)SecuritySet + 56LL))(
                        *(_QWORD *)SecuritySet,
                        pidl,
                        0LL);
                if ( v18 >= 0 )
                {
                  v26 = CensorAppID(pszPath);
                  AppResolverTelemetry::TDLListener_CleanedUpTaskbarPin<unsigned short const *>(&v26);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xBC,
                    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
                    (const char *)(unsigned int)v18,
                    ppva);
                }
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                  Template_qd(v20, v19, 0LL, 4LL);
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB4,
                (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
                (const char *)(unsigned int)v14,
                ppva);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          }
          v21 = (ITEMIDLIST *)pidl;
          pidl = 0LL;
          CoTaskMemFree(v21);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v31);
        }
        v22 = (ITEMIDLIST *)pidl;
        v4 = 0;
        pidl = 0LL;
        CoTaskMemFree(v22);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xAB,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
          (const char *)(unsigned int)v8,
          ppva);
      }
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v28);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA9,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
        (const char *)(unsigned int)v5,
        ppva);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA6,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
  return v4;
}
