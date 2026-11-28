/*
 * XREFs of _lambda_99cf42b301cff40937a038d3e22f658a_::operator() @ 0x1803EC228
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_99cf42b301cff40937a038d3e22f658a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EC770 (-Run@-$CTaskWrapper@V_lambda_99cf42b301cff40937a038d3e22f658a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x1801589A0 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z @ 0x180178014 (--$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x180193AB8 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E948 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_99cf42b301cff40937a038d3e22f658a_::operator()(__int64 a1)
{
  struct IPropertyStore *v2; // rbx
  int v3; // eax
  int v4; // edi
  int v5; // eax
  int v6; // edi
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edi
  __int64 v10; // rdi
  int v11; // eax
  struct IPropertyStore *v12; // r9
  __int64 v13; // rdx
  int v14[4]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v15; // [rsp+30h] [rbp-89h] BYREF
  struct ITileInfo *v16; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v17[80]; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v18[128]; // [rsp+90h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  int v20; // [rsp+120h] [rbp+67h] BYREF
  struct ITileInfo *v21; // [rsp+128h] [rbp+6Fh] BYREF
  void *ppv; // [rsp+130h] [rbp+77h] BYREF
  __int64 v23; // [rsp+138h] [rbp+7Fh] BYREF

  CLauncherTelemetry::WatchCurrentThread((__int64)v18, (__int64)"OneCoreAppsFolder_AddImmersiveItemsFromTDL");
  v16 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v16);
  v2 = 0LL;
  v20 = 0;
  v16 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v21);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
         &v21,
         &v20);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v2 = (struct IPropertyStore *)v21;
    v16 = v21;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v21);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v21);
  }
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x21D,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v4);
  **(_DWORD **)a1 = v4;
  if ( **(int **)a1 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int64 *))v2->lpVtbl->GetCount)(v2, &v15);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x221,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v5);
    **(_DWORD **)a1 = v6;
    if ( **(int **)a1 >= 0 )
    {
      v7 = v15;
      v14[0] = -196400549;
      v14[1] = 1117905773;
      v14[2] = 1930774943;
      v14[3] = -870496771;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v8 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, v14, &v23);
      v9 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x225,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v8);
      **(_DWORD **)a1 = v9;
      if ( **(int **)a1 >= 0 )
      {
        v21 = 0LL;
        while ( 1 )
        {
          v10 = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v10 + 24LL))(v10, &v21) )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            goto LABEL_26;
          }
          TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v17,
            v21);
          LOBYTE(v20) = 0;
          TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
            (__int64)v17,
            (__int64)L"AppResolver_IsDesktopAppTile",
            &v20);
          if ( !(_BYTE)v20 )
            break;
LABEL_24:
          TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v17);
        }
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&ppv, 0LL);
        v11 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
        if ( v11 >= 0 )
        {
          v11 = OneCoreAppsFolder::PopulateModernProperties(v21, v2, (struct ITileDataLayerProvider *)ppv, v12);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), ppv);
            if ( v11 >= 0 )
            {
LABEL_23:
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&ppv);
              goto LABEL_24;
            }
            v13 = 563LL;
          }
          else
          {
            v13 = 561LL;
          }
        }
        else
        {
          v13 = 559LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_23;
      }
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v16);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v18);
}
