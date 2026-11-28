/*
 * XREFs of ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800891D0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FB210 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18014B0B0 (-FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@Z @ 0x18017FB28 (--$EnumerateTilesInView@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@TileDataLayerAppResolverRec.c)
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180180394 (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x180180D1C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ?GetAppID@CShortcutInfo@@UEAAPEBGXZ @ 0x1801829D0 (-GetAppID@CShortcutInfo@@UEAAPEBGXZ.c)
 *     ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1801859F0 (-Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     ??$TAR_DesktopTileCreated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x180195C60 (--$TAR_DesktopTileCreated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z.c)
 *     ?GetDisplayName@CShortcutInfo@@UEAAPEBGXZ @ 0x1801A0680 (-GetDisplayName@CShortcutInfo@@UEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CreateTilesForNewApps(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2,
        struct IAppResolverDataLayerManager *a3,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a4)
{
  struct IAppResolverDataLayerManager *v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  CShortcutInfo *v10; // rcx
  CShortcutInfoEnumerator *v11; // rbx
  void (*v12)(void); // rax
  __int64 (__fastcall *v13)(CShortcutInfoEnumerator *, struct IShortcutInfo **); // rax
  int v14; // eax
  __int64 (*v15)(void); // rax
  const unsigned __int16 *AppID; // rbx
  TileDataLayerAppResolverReconciler *v17; // rcx
  int (__fastcall *v18)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **); // rax
  int DesktopAppTile; // eax
  __int64 v20; // rdx
  int v21; // edi
  CShortcutInfo *v22; // rbx
  const unsigned __int16 *(__fastcall *v23)(CShortcutInfo *__hidden); // rax
  const unsigned __int16 *DisplayName; // rax
  const WCHAR *v25; // r12
  const unsigned __int16 *(__fastcall *v26)(CShortcutInfo *); // rax
  const unsigned __int16 *v27; // rax
  const unsigned __int16 *v28; // rdx
  const WCHAR *v29; // rsi
  const unsigned __int16 *v30; // rbx
  const unsigned __int16 *v31; // rdx
  const char *v32; // rax
  struct ITileInfo *v33; // rcx
  int v34; // eax
  int v35; // eax
  struct ITileInfo *v36; // rbx
  int v37; // eax
  __int64 *v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // rax
  int v41; // eax
  const WCHAR *v42; // rax
  const unsigned __int16 *v43; // rdx
  int v44; // eax
  __int64 v46; // rax
  struct ITileInfo *v47; // rcx
  struct _GUID v49; // [rsp+50h] [rbp-49h] BYREF
  struct CSimpleCaseInsensitiveOrdinalStringArray *v50; // [rsp+60h] [rbp-39h]
  CShortcutInfo *v51; // [rsp+68h] [rbp-31h]
  char v52; // [rsp+70h] [rbp-29h] BYREF
  CShortcutInfo *v53; // [rsp+78h] [rbp-21h] BYREF
  struct ITileInfo *v54; // [rsp+80h] [rbp-19h] BYREF
  struct ITileInfo *v55; // [rsp+88h] [rbp-11h] BYREF
  CShortcutInfoEnumerator *v56[2]; // [rsp+90h] [rbp-9h] BYREF
  struct _GUID v57; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v56[0] = 0LL;
  v6 = a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v56);
  v8 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, CShortcutInfoEnumerator **))(*(_QWORD *)a2 + 32LL))(
         a2,
         1LL,
         v56);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FD,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v10 = 0LL;
    v53 = 0LL;
    while ( 1 )
    {
      v11 = v56[0];
      if ( v10 )
      {
        v53 = 0LL;
        v12 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
        if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v10,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        else
          v12();
      }
      v13 = *(__int64 (__fastcall **)(CShortcutInfoEnumerator *, struct IShortcutInfo **))(*(_QWORD *)v11 + 24LL);
      v14 = v13 == CShortcutInfoEnumerator::Next ? CShortcutInfoEnumerator::Next(v11, &v53) : v13(v11, &v53);
      if ( v14 < 0 )
        break;
      v54 = 0LL;
      v15 = *(__int64 (**)(void))(*(_QWORD *)v53 + 32LL);
      if ( (char *)v15 == (char *)CShortcutInfo::GetAppID )
      {
        AppID = CShortcutInfo::GetAppID(v53);
      }
      else
      {
        v46 = v15();
        v47 = v54;
        AppID = (const unsigned __int16 *)v46;
        if ( v54 )
        {
          v54 = 0LL;
          (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v47 + 16LL))(v47);
        }
      }
      v17 = (TileDataLayerAppResolverReconciler *)((char *)this + 32);
      v18 = *(int (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))(*((_QWORD *)this + 4) + 24LL);
      if ( v18 == TileDataLayerAppResolverReconciler::FindDesktopAppTile )
        DesktopAppTile = TileDataLayerAppResolverReconciler::FindDesktopAppTile(v17, AppID, &v54);
      else
        DesktopAppTile = v18(v17, AppID, &v54);
      v21 = DesktopAppTile;
      if ( DesktopAppTile == -2147023728 )
      {
        v52 = 0;
        *(_QWORD *)&v49.Data1 = this;
        *(_QWORD *)v49.Data4 = &v52;
        v50 = a4;
        v51 = v53;
        if ( v53 )
          (*(void (__fastcall **)(CShortcutInfo *))(*(_QWORD *)v53 + 8LL))(v53);
        v34 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_dc75148580b2fdbc5ab5800e697219b2_>(
                (__int64)this,
                v20,
                (__int128 *)&v49);
        v21 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x63A,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v34);
        }
        else if ( !v52 )
        {
          v55 = 0LL;
          v49 = *(struct _GUID *)&VIEW_DESKTOPAPPS;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v55);
          v35 = TileDataLayerAppResolverReconciler::CreateDesktopAppTile(this, v53, &v49, &v55, v6);
          v21 = v35;
          if ( v35 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x63F,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v35);
          if ( v21 >= 0 )
          {
            v36 = v55;
            if ( v55 )
            {
              v37 = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)v55 + 32LL))(v55, &v57);
              if ( v37 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x643,
                  (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                  (const char *)(unsigned int)v37);
              }
              else
              {
                v38 = (__int64 *)*((_QWORD *)this + 12);
                v49 = v57;
                v39 = *v38;
                v40 = (*(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)v53 + 32LL))(v53);
                v41 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct _GUID *))(v39 + 32))(v38, v40, &v49);
                if ( v41 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x645,
                    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                    (const char *)(unsigned int)v41);
                TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(this, v36, 1);
                v42 = (const WCHAR *)(*(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)v53 + 32LL))(v53);
                *(_QWORD *)&v49.Data1 = SQM::CensorAppID(v42, v43);
                AppResolverTelemetry::TAR_DesktopTileCreated<unsigned short const *,_GUID &>(
                  (LPCWSTR *)&v49,
                  (__int128 *)&v57);
              }
              v44 = TileDataLayerAppResolverReconciler::AddTileToDefaultViews(this, v36, v53);
              v21 = v44;
              if ( v44 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x64F,
                  (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                  (const char *)(unsigned int)v44);
            }
          }
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v55);
        }
      }
      v22 = v53;
      v23 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)v53 + 48LL);
      if ( v23 == CShortcutInfo::GetDisplayName )
        DisplayName = CShortcutInfo::GetDisplayName(v53);
      else
        DisplayName = v23(v53);
      v25 = DisplayName;
      v26 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *))(*(_QWORD *)v22 + 32LL);
      if ( v26 == CShortcutInfo::GetAppID )
        v27 = CShortcutInfo::GetAppID(v22);
      else
        v27 = v26(v22);
      v29 = v27;
      v30 = SQM::CensorAppID(v25, v28);
      v32 = (const char *)SQM::CensorAppID(v29, v31);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x653,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v21,
        (__int64)"App ID: %ws, Display name: %ws",
        v32,
        v30);
      v33 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v33 + 16LL))(v33);
      }
      v10 = v53;
      v6 = a3;
    }
    v9 = 0;
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v53);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v56);
  return v9;
}
