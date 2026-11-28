/*
 * XREFs of ?CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059E128
 * Callers:
 *     ?CreateAllProgramsFolder@CAppResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180593950 (-CreateAllProgramsFolder@CAppResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D576C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindToGetFolderAndPidl @ 0x1804F76C8 (BindToGetFolderAndPidl.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18059D180 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShel_ea_18059D180.c)
 *     ??$Make@VCStartMenuFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartMenuFolder@@@12@XZ @ 0x18059D38C (--$Make@VCStartMenuFolder@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStartMenuFolder@@@12@XZ.c)
 *     ?InitializeWithFileSystemTarget@CStartMenuFolder@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18059EAF0 (-InitializeWithFileSystemTarget@CStartMenuFolder@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x18059EB30 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::CreateAllProgramsFolder(
        CAppResolverCacheManager *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // eax
  int v7; // edi
  HRESULT v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int FolderAndPidl; // eax
  int v15; // r14d
  const struct _ITEMIDLIST_ABSOLUTE **v16; // r15
  const bool *v17; // rsi
  CStartMenuFolder *v18; // rbx
  unsigned int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  char *v24; // [rsp+28h] [rbp-38h]
  BOOL v25[2]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  CStartMenuFolder *v29; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_MergedFolder, 0LL, 1u, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      821LL,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v6);
  if ( v7 >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
    v8 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)SecuritySet);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        826LL,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v8);
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)SecuritySet;
      *(_QWORD *)v25 = 0LL;
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v25);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v9 + 24LL))(
              v9,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v25);
      v7 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          830LL,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v10);
      if ( v7 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)ppv + 104LL))(
                ppv,
                &FOLDERID_AppsFolder,
                *(_QWORD *)v25,
                0LL,
                2,
                0);
        v7 = v11;
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            833LL,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v25);
      if ( v7 >= 0 )
      {
        pv = 0LL;
        FolderAndPidl = BindToGetFolderAndPidl(v13, v12, (LPITEMIDLIST *)&pv);
        v7 = FolderAndPidl;
        if ( FolderAndPidl < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            840LL,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)FolderAndPidl);
        v15 = 0;
        v16 = (const struct _ITEMIDLIST_ABSOLUTE **)((char *)this + 392);
        v17 = &CAppResolverCacheManager::c_rgrfi;
        do
        {
          if ( v7 < 0 )
            break;
          if ( *(const GUID **)v17 != &FOLDERID_ApplicationShortcuts && (v17[12] & 0x10) != 0 )
          {
            Microsoft::WRL::Details::Make<CStartMenuFolder>(&v29);
            v18 = v29;
            if ( v29 )
            {
              v7 = 0;
              v19 = CStartMenuFolder::InitializeWithFileSystemTarget(v29, (const struct _ITEMIDLIST_ABSOLUTE *)pv, *v16);
              LODWORD(v24) = v15;
              if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x358,
                          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                          (const char *)v19,
                          (__int64)"Failed root: %u",
                          v24) >= 0 )
              {
                *(_QWORD *)v25 = 0LL;
                Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v25);
                v20 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IUpdateIDList,IThumbnailHandlerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::InterfaceList<IObjectWithBackReferences,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                        (__int64)v18,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        v25);
                v7 = v20;
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    859LL,
                    (__int64)"shell\\shell32\\appresolvercache.cpp",
                    (const char *)(unsigned int)v20);
                if ( v7 >= 0 )
                {
                  v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)ppv + 104LL))(
                          ppv,
                          *(_QWORD *)v17,
                          *(_QWORD *)v25,
                          0LL,
                          65288,
                          0);
                  v7 = v21;
                  if ( v21 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      862LL,
                      (__int64)"shell\\shell32\\appresolvercache.cpp",
                      (const char *)(unsigned int)v21);
                }
                Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v25);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                851LL,
                (__int64)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x8007000ELL);
              v7 = -2147024882;
            }
            Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease(&v29);
          }
          ++v15;
          v16 += 3;
          v17 += 16;
        }
        while ( (unsigned __int64)v15 < 0xA );
        CoTaskMemFree(pv);
        if ( v7 >= 0 )
        {
          v22 = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))ppv)(ppv, a2, a3);
          v7 = v22;
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              871LL,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)v22);
        }
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
