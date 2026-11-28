/*
 * XREFs of ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015636C (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6230 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?IsImmersive@CShortcutInfo@@UEAA_NXZ @ 0x1800A63B0 (-IsImmersive@CShortcutInfo@@UEAA_NXZ.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D576C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1800E3C98 (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180154490 (-FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155DB4 (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     ?GetAppID@CShortcutInfo@@UEAAPEBGXZ @ 0x180156F90 (-GetAppID@CShortcutInfo@@UEAAPEBGXZ.c)
 *     ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x18015A900 (-Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     ??$TAR_DesktopTileCreated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x18015CCF4 (--$TAR_DesktopTileCreated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z.c)
 *     ?GetDisplayName@CShortcutInfo@@UEAAPEBGXZ @ 0x18015D3E0 (-GetDisplayName@CShortcutInfo@@UEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@Z @ 0x1805A8498 (--$EnumerateTilesInView@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@TileDataLayerAppResolverRec.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CreateTilesForNewApps(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2,
        struct IAppResolverDataLayerManager *a3)
{
  struct IAppResolverDataLayerManager *v4; // r14
  int v6; // eax
  unsigned int v7; // ebx
  CShortcutInfo *v8; // rbx
  CShortcutInfoEnumerator *v9; // rsi
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v11)(CShortcutInfoEnumerator *, struct IShortcutInfo **); // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(CShortcutInfo *); // rdi
  char IsImmersive; // al
  const unsigned __int16 *(__fastcall *v15)(CShortcutInfo *); // rdi
  const unsigned __int16 *AppID; // rax
  const unsigned __int16 *v17; // rbx
  __int64 (__fastcall *v18)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **); // rsi
  int DesktopAppTile; // eax
  int v20; // esi
  int v21; // eax
  int v22; // eax
  struct ITileInfo *v23; // rdi
  int v24; // eax
  __int64 *v25; // r15
  __int64 v26; // r14
  __int64 v27; // rbx
  int v28; // eax
  const WCHAR *v29; // rax
  int v30; // eax
  CShortcutInfo *v31; // rbx
  const unsigned __int16 *(__fastcall *v32)(CShortcutInfo *__hidden); // rdi
  const unsigned __int16 *DisplayName; // rax
  const WCHAR *v34; // r14
  const unsigned __int16 *(__fastcall *v35)(CShortcutInfo *); // rdi
  const unsigned __int16 *v36; // rax
  const WCHAR *v37; // rdi
  const char *v38; // rax
  int SecuritySet; // [rsp+20h] [rbp-89h]
  int SecuritySeta; // [rsp+20h] [rbp-89h]
  struct _GUID v42; // [rsp+40h] [rbp-69h]
  _DWORD v43[4]; // [rsp+50h] [rbp-59h] BYREF
  struct _GUID v44; // [rsp+60h] [rbp-49h] BYREF
  CShortcutInfo *v45; // [rsp+70h] [rbp-39h]
  struct IAppResolverDataLayerManager *v46; // [rsp+80h] [rbp-29h]
  char v47; // [rsp+88h] [rbp-21h] BYREF
  CShortcutInfo *v48; // [rsp+90h] [rbp-19h] BYREF
  CShortcutInfoEnumerator *v49; // [rsp+98h] [rbp-11h] BYREF
  struct ITileInfo *v50; // [rsp+A0h] [rbp-9h] BYREF
  struct ITileInfo *v51; // [rsp+A8h] [rbp-1h] BYREF
  struct _GUID v52; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v46 = a3;
  v49 = 0LL;
  v4 = a3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v49);
  v6 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, CShortcutInfoEnumerator **))(*(_QWORD *)a2 + 32LL))(
         a2,
         1LL,
         &v49);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v48 = 0LL;
    while ( 1 )
    {
      v9 = v49;
      if ( v8 )
      {
        v48 = 0LL;
        v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
        if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v8);
        else
          v10((volatile signed __int32 *)v8);
      }
      v11 = *(__int64 (__fastcall **)(CShortcutInfoEnumerator *, struct IShortcutInfo **))(*(_QWORD *)v9 + 24LL);
      v12 = v11 == CShortcutInfoEnumerator::Next ? CShortcutInfoEnumerator::Next(v9, &v48) : v11(v9, &v48);
      if ( v12 < 0 )
        break;
      v8 = v48;
      v13 = *(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)v48 + 112LL);
      if ( v13 == CShortcutInfo::IsImmersive )
      {
        IsImmersive = CShortcutInfo::IsImmersive(v48);
      }
      else
      {
        IsImmersive = v13(v48);
        v8 = v48;
      }
      if ( !IsImmersive )
      {
        v51 = 0LL;
        v15 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *))(*(_QWORD *)v8 + 32LL);
        if ( v15 == CShortcutInfo::GetAppID )
          AppID = CShortcutInfo::GetAppID(v8);
        else
          AppID = v15(v8);
        v17 = AppID;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v51);
        v18 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))(*((_QWORD *)this + 4) + 24LL);
        if ( v18 == TileDataLayerAppResolverReconciler::FindDesktopAppTile )
          DesktopAppTile = TileDataLayerAppResolverReconciler::FindDesktopAppTile(
                             (TileDataLayerAppResolverReconciler *)((char *)this + 32),
                             v17,
                             &v51);
        else
          DesktopAppTile = v18((TileDataLayerAppResolverReconciler *)((char *)this + 32), v17, &v51);
        v20 = DesktopAppTile;
        if ( DesktopAppTile == -2147023728 )
        {
          v47 = 0;
          v43[0] = 1812465331;
          v43[1] = 1298267180;
          v43[2] = -356975444;
          v43[3] = 121144994;
          *(_QWORD *)&v44.Data1 = this;
          *(_QWORD *)v44.Data4 = &v47;
          v45 = v48;
          if ( v48 )
            (*(void (__fastcall **)(CShortcutInfo *))(*(_QWORD *)v48 + 8LL))(v48);
          v21 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_3f8762d5a495f774e36df05caed10b7a_>(
                  this,
                  v43,
                  &v44);
          v20 = v21;
          if ( v21 >= 0 )
          {
            if ( !v47 )
            {
              *(_QWORD *)&v42.Data1 = 0x42DC1540AF152279LL;
              *(_QWORD *)v42.Data4 = 0x71B4349EA679BA0LL;
              v44 = v42;
              v50 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v50);
              v22 = TileDataLayerAppResolverReconciler::CreateDesktopAppTile(this, v48, &v44, &v50, v4);
              v20 = v22;
              if ( v22 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x58A,
                  (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                  (const char *)(unsigned int)v22,
                  SecuritySeta);
              if ( v20 >= 0 )
              {
                v23 = v50;
                if ( v50 )
                {
                  v24 = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)v50 + 32LL))(
                          v50,
                          &v52);
                  if ( v24 >= 0 )
                  {
                    v25 = (__int64 *)*((_QWORD *)this + 11);
                    v44 = v52;
                    v26 = *v25;
                    v27 = (*(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)v48 + 32LL))(v48);
                    v28 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct _GUID *))(v26 + 32))(v25, v27, &v44);
                    if ( v28 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x590,
                        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                        (const char *)(unsigned int)v28,
                        SecuritySeta);
                    TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(this, v23, 1);
                    v29 = (const WCHAR *)(*(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)v48 + 32LL))(v48);
                    *(_QWORD *)&v44.Data1 = CensorAppID(v29);
                    AppResolverTelemetry::TAR_DesktopTileCreated<unsigned short const *,_GUID &>(
                      (LPCWSTR *)&v44,
                      (__int128 *)&v52);
                  }
                  else
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x58E,
                      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                      (const char *)(unsigned int)v24,
                      SecuritySeta);
                  }
                  v30 = TileDataLayerAppResolverReconciler::AddTileToDefaultViews(this, v23, v48);
                  v20 = v30;
                  if ( v30 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x59A,
                      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                      (const char *)(unsigned int)v30,
                      SecuritySeta);
                }
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v50);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x585,
              (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v21,
              SecuritySet);
          }
        }
        v31 = v48;
        v32 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)v48 + 48LL);
        if ( v32 == CShortcutInfo::GetDisplayName )
          DisplayName = CShortcutInfo::GetDisplayName(v48);
        else
          DisplayName = v32(v48);
        v34 = DisplayName;
        v35 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *))(*(_QWORD *)v31 + 32LL);
        if ( v35 == CShortcutInfo::GetAppID )
          v36 = CShortcutInfo::GetAppID(v31);
        else
          v36 = v35(v31);
        v37 = v36;
        CensorAppID(v34);
        v38 = (const char *)CensorAppID(v37);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x59E,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v20,
          (__int64)"App ID: %ws, Display name: %ws",
          v38);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v51);
        v8 = v48;
        v4 = v46;
      }
    }
    v7 = 0;
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v48);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x549,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v49);
  return v7;
}
