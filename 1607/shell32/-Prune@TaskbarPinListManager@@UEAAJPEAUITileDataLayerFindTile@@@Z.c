/*
 * XREFs of ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180035BA0
 * Callers:
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180028AC0 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x180035E08 (-FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180035ED0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038AF0 (-FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180043360 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FD84 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_qd @ 0x18047BEBC (Template_qd.c)
 *     ??$TDLListener_CleanedUpTaskbarPin@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z @ 0x18056E194 (--$TDLListener_CleanedUpTaskbarPin@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z.c)
 */

__int64 __fastcall TaskbarPinListManager::Prune(TaskbarPinListManager *this, struct ITileDataLayerFindTile *a2)
{
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  CPinnedList *v6; // rbx
  int (*v7)(CPinnedList *__hidden, struct IEnumFullIDList **); // rax
  int v8; // eax
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rax
  HRESULT v11; // eax
  int v12; // ebx
  void *v13; // rbx
  int v14; // eax
  int (*v15)(TileDataLayerAppResolverReconciler *__hidden, const unsigned __int16 *, struct ITileInfo **); // rax
  int ModernAppTile; // eax
  TaskbarPinListManager *v17; // rcx
  ITEMIDLIST *v18; // rcx
  ITEMIDLIST *v19; // rcx
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int ppv; // [rsp+20h] [rbp-19h]
  int ppva; // [rsp+20h] [rbp-19h]
  const unsigned __int16 *v27; // [rsp+30h] [rbp-9h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-1h] BYREF
  struct IEnumFullIDList *v29; // [rsp+40h] [rbp+7h] BYREF
  CPinnedList *v30; // [rsp+48h] [rbp+Fh] BYREF
  struct ITileInfo *v31; // [rsp+50h] [rbp+17h] BYREF
  void *v32; // [rsp+58h] [rbp+1Fh] BYREF
  struct IApplicationResolver *v33; // [rsp+60h] [rbp+27h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v35; // [rsp+70h] [rbp+37h]
  __int64 v36; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v33 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               1u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)&v33);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  }
  else
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    v5 = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, (LPVOID *)&v30);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
        (const char *)(unsigned int)v5,
        ppva);
    }
    else
    {
      v29 = 0LL;
      v6 = v30;
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v29);
      v7 = *(int (**)(CPinnedList *__hidden, struct IEnumFullIDList **))(*(_QWORD *)v6 + 24LL);
      if ( v7 == CPinnedList::EnumObjects )
        v8 = CPinnedList::EnumObjects(v6, &v29);
      else
        v8 = ((__int64 (__fastcall *)(CPinnedList *, struct IEnumFullIDList **))v7)(v6, &v29);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA7,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
          (const char *)(unsigned int)v8,
          ppva);
      }
      else
      {
        pidl = 0LL;
        while ( 1 )
        {
          Next = v29->lpVtbl->Next;
          if ( (char *)Next == (char *)CPinnedListEnum::Next
             ? CPinnedListEnum::Next((CPinnedListEnum *)v29, 1u, (struct _ITEMIDLIST_ABSOLUTE **)&pidl, 0LL)
             : ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPCITEMIDLIST *))Next)(v29, 1LL, &pidl) )
          {
            break;
          }
          v32 = 0LL;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v32);
          v11 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v32);
          v12 = v11;
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAD,
              (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
              (const char *)(unsigned int)v11,
              ppva);
          if ( v12 >= 0 )
          {
            pszPath = 0LL;
            v35 = 0LL;
            v36 = 0LL;
            v13 = v32;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
            v35 = -1LL;
            v36 = -1LL;
            v14 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v13 + 136LL))(
                    v13,
                    &PKEY_AppUserModel_ID,
                    &pszPath);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB0,
                (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
                (const char *)(unsigned int)v14,
                ppva);
            }
            else
            {
              v31 = 0LL;
              Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v31);
              v15 = *(int (**)(TileDataLayerAppResolverReconciler *__hidden, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)a2 + 32LL);
              if ( v15 == TileDataLayerAppResolverReconciler::FindModernAppTile )
                ModernAppTile = TileDataLayerAppResolverReconciler::FindModernAppTile(a2, pszPath, &v31);
              else
                ModernAppTile = ((__int64 (__fastcall *)(struct ITileDataLayerFindTile *, LPCWSTR, struct ITileInfo **))v15)(
                                  a2,
                                  pszPath,
                                  &v31);
              if ( ModernAppTile < 0 && !TaskbarPinListManager::FindDesktopTile(v17, v33, pszPath) )
              {
                v21 = (*(__int64 (__fastcall **)(CPinnedList *, LPCITEMIDLIST, _QWORD))(*(_QWORD *)v30 + 56LL))(
                        v30,
                        pidl,
                        0LL);
                if ( v21 >= 0 )
                {
                  v27 = SQM::CensorAppID(pszPath, v22);
                  AppResolverTelemetry::TDLListener_CleanedUpTaskbarPin<unsigned short const *>(&v27);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xB8,
                    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
                    (const char *)(unsigned int)v21,
                    ppva);
                }
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
                  Template_qd(v24, v23, 0LL, 4LL);
              }
              Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v31);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
          }
          v18 = (ITEMIDLIST *)pidl;
          pidl = 0LL;
          CoTaskMemFree(v18);
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v32);
        }
        v19 = (ITEMIDLIST *)pidl;
        v4 = 0;
        pidl = 0LL;
        CoTaskMemFree(v19);
      }
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v29);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  return v4;
}
