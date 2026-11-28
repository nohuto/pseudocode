/*
 * XREFs of ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A43A4 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z @ 0x180154060 (-GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VJumpListProvider@@UIJumpListProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpListProvider@@@Z @ 0x1800C9BA4 (--$MakeAndInitialize@VJumpListProvider@@UIJumpListProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIJ.c)
 *     ??$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersivePlacesReader@@@Z @ 0x1800D4360 (--$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YA.c)
 *     ??$MakeAndInitialize@VWindowsPushNotificationManager@@UIWindowsPushNotificationManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIWindowsPushNotificationManager@@@Z @ 0x1800D4FB0 (--$MakeAndInitialize@VWindowsPushNotificationManager@@UIWindowsPushNotificationManager@@@Details.c)
 *     ??$MakeAndInitialize@VAppsFolderManager@@UIAppsFolderManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppsFolderManager@@@Z @ 0x1800D5120 (--$MakeAndInitialize@VAppsFolderManager@@UIAppsFolderManager@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VTaskbarPinListManager@@UITaskbarPinListManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskbarPinListManager@@@Z @ 0x1800D57E4 (--$MakeAndInitialize@VTaskbarPinListManager@@UITaskbarPinListManager@@@Details@WRL@Microsoft@@YA.c)
 *     ?TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListener@@@Z @ 0x1800D61AC (-TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListe.c)
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x1800DF9B8 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFA60 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VProgramTrackingProvider@@UIProgramTrackingProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIProgramTrackingProvider@@@Z @ 0x180121DB8 (--$MakeAndInitialize@VProgramTrackingProvider@@UIProgramTrackingProvider@@@Details@WRL@Microsoft.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIWindowsPushNotificationManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIWindowsPushNotificationManager@@@Z @ 0x1801255C8 (--$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@.c)
 *     ??$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180128660 (--$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverCacheManager::EnsureTiledataLayerAdapter(CAppResolverCacheManager *this)
{
  __int64 *v1; // rsi
  struct ITileDataLayerProvider *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-89h]
  int v16; // [rsp+20h] [rbp-89h]
  struct ITileDataLayerProvider *v17; // [rsp+50h] [rbp-59h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h] BYREF
  __int64 v19; // [rsp+60h] [rbp-49h] BYREF
  __int64 v20; // [rsp+68h] [rbp-41h] BYREF
  int v21[2]; // [rsp+70h] [rbp-39h] BYREF
  struct ITileDataLayerProvider *v22; // [rsp+78h] [rbp-31h] BYREF
  __int64 v23; // [rsp+80h] [rbp-29h] BYREF
  __int64 v24; // [rsp+88h] [rbp-21h] BYREF
  __int64 v25; // [rsp+90h] [rbp-19h] BYREF
  __int64 v26; // [rsp+98h] [rbp-11h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+7h] BYREF
  struct ITileDataLayerListener *v30; // [rsp+B8h] [rbp+Fh] BYREF
  struct ITileDataLayerProvider *v31; // [rsp+C0h] [rbp+17h] BYREF
  struct ITileDataLayerProvider *v32; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v33; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v1 = (__int64 *)((char *)this + 872);
  if ( *((_QWORD *)this + 109) )
    return 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v31);
  v2 = 0LL;
  LODWORD(v18) = 0;
  v31 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v17);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
         &v17,
         &v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x142,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v3,
      v15);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v17);
  }
  else
  {
    v2 = v17;
    v31 = v17;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v17);
    v4 = 0;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x53F,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)v4,
      v15);
  }
  else
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<ImmersivePlacesReader,IImmersivePlacesReader>(&v34);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x541,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v5,
        v15);
    }
    else
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<DesktopAppRankProvider,IAppRankProvider>(&v26);
      v4 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x67,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
          (const char *)(unsigned int)v6,
          v15);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x543,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)v4,
          v16);
      }
      else
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
        v7 = TileDataLayerListener_CreateInstance(v2, &v30);
        v4 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x545,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v7,
            v15);
        }
        else
        {
          v28 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
          v8 = Microsoft::WRL::Details::MakeAndInitialize<TaskbarPinListManager,ITaskbarPinListManager>(&v28);
          v4 = v8;
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x547,
              (unsigned int)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)v8,
              v15);
          }
          else
          {
            v27 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
            v9 = Microsoft::WRL::Details::MakeAndInitialize<AppsFolderManager,IAppsFolderManager>(&v27);
            v4 = v9;
            if ( v9 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x549,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)(unsigned int)v9,
                v15);
            }
            else
            {
              v33 = 0LL;
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
              v10 = Microsoft::WRL::Details::MakeAndInitialize<JumpListProvider,IJumpListProvider>(&v33);
              v4 = v10;
              if ( v10 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x54B,
                  (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                  (const char *)(unsigned int)v10,
                  v15);
              }
              else
              {
                v29 = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v29);
                v11 = Microsoft::WRL::Details::MakeAndInitialize<ProgramTrackingProvider,IProgramTrackingProvider>(&v29);
                v4 = v11;
                if ( v11 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x54D,
                    (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                    (const char *)(unsigned int)v11,
                    v15);
                }
                else
                {
                  v32 = 0LL;
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
                  v12 = Microsoft::WRL::Details::MakeAndInitialize<WindowsPushNotificationManager,IWindowsPushNotificationManager>(&v32);
                  v4 = v12;
                  if ( v12 < 0 )
                  {
                    v14 = 1359LL;
                  }
                  else
                  {
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v1);
                    v17 = v32;
                    v18 = v29;
                    v24 = v33;
                    v19 = v27;
                    v20 = v28;
                    *(_QWORD *)v21 = v30;
                    v23 = v26;
                    v25 = v34;
                    v22 = v2;
                    v12 = Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerAppResolverReconciler,ITileDataLayerAppResolverReconciler,ITileDataLayerProvider * &,IImmersivePlacesReader * &,IAppRankProvider * &,ITileDataLayerListener * &,ITaskbarPinListManager * &,IAppsFolderManager * &,IJumpListProvider * &,IProgramTrackingProvider * &,IWindowsPushNotificationManager * &>(
                            (_DWORD)v1,
                            (unsigned int)&v22,
                            (unsigned int)&v25,
                            (unsigned int)&v23,
                            (__int64)v21,
                            (__int64)&v20,
                            (__int64)&v19,
                            (__int64)&v24,
                            (__int64)&v18,
                            (__int64)&v17);
                    v4 = v12;
                    if ( v12 >= 0 )
                    {
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v29);
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
                      Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v31);
                      return 0LL;
                    }
                    v14 = 1371LL;
                  }
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)v14,
                    (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                    (const char *)(unsigned int)v12,
                    v15);
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
                }
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v29);
              }
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
  }
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v31);
  return v4;
}
