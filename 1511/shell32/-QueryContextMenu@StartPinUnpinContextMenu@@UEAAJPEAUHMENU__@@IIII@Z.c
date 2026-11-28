/*
 * XREFs of ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@PEAGH@Z @ 0x18021331C (-_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@M.c)
 *     ??1RegistryObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18021F80C (--1RegistryObserver@Environment@SystemSettings@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@QEAA@XZ @ 0x18021F9D0 (--1-$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1803D6FB8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ @ 0x180596D9C (--1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x1805980A8 (-StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?_GetTileFromShellItem@StartPinUnpinContextMenu@@AEAAJAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@AEAV?$ComPtr@UITileInfo@@@34@@Z @ 0x180598A68 (-_GetTileFromShellItem@StartPinUnpinContextMenu@@AEAAJAEBV-$ComPtr@UIShellItem@@@WRL@Microsoft@@.c)
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180598BA8 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180598F3C (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2B68 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::QueryContextMenu(
        StartPinUnpinContextMenu *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        __int16 a6)
{
  struct AppResolverTelemetry *v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  int VerbForItem; // ebx
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  HRESULT Instance; // eax
  __int64 v21; // rdi
  int DisplayStringForVerb; // eax
  _BYTE v24[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v25[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27[2]; // [rsp+90h] [rbp-70h] BYREF
  BOOL SecuritySet[4]; // [rsp+A0h] [rbp-60h] BYREF
  GUID v29; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-40h]
  _BYTE v31[8]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v32[3]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v33[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR NewItem[128]; // [rsp+230h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  if ( !LauncherPolicy::IsLauncherCustomizationDisabled(this) && (a6 & 0x801) == 0 )
  {
    v10 = AppResolverTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v33,
      *((_QWORD *)v10 + 1),
      (__int64)"GetStartPinContextMenuCommand");
    v33[0] = &AppResolverTelemetry::GetStartPinContextMenuCommand::`vftable';
    AppResolverTelemetry::GetStartPinContextMenuCommand::StartActivity((AppResolverTelemetry::GetStartPinContextMenuCommand *)v33);
    v26 = 0LL;
    v11 = StartPinUnpinContextMenu::_RetrieveShellItemForMenu(this, &v26);
    VerbForItem = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2CF,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_30:
      SystemSettings::Environment::RegistryObserver::~RegistryObserver(&v26);
      AppResolverTelemetry::GetStartPinContextMenuCommand::~GetStartPinContextMenuCommand((AppResolverTelemetry::GetStartPinContextMenuCommand *)v33);
      return (unsigned int)VerbForItem;
    }
    v27[0] = 0LL;
    if ( (int)StartPinUnpinContextMenu::_GetTileFromShellItem(v12, &v26, v27) >= 0 )
    {
      *(GUID *)SecuritySet = GUID_NULL;
      v14 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v27[0] + 32LL))(v27[0], SecuritySet);
      VerbForItem = v14;
      if ( v14 < 0 )
      {
        v16 = (unsigned int)v14;
        v17 = 726LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v17,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)v16);
        goto LABEL_29;
      }
      v29 = *(GUID *)SecuritySet;
      VerbForItem = StartPinUnpinContextMenu::_GetVerbForItem(v15, &v29, (char *)this + 72);
      if ( VerbForItem < 0 )
      {
LABEL_29:
        Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>(v27);
        goto LABEL_30;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), v32) >= 0
        && v32[0] == 0x4D42BA6762899376LL
        && v32[1] == 0x60B7883C005201BBLL )
      {
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v24,
          v27);
        if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v24, 3u, v25) >= 0 )
        {
          if ( v25[0] )
            *((_BYTE *)this + 80) = 1;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v24);
      }
LABEL_25:
      DisplayStringForVerb = StartPinUnpinContextMenu::_GetDisplayStringForVerb((__int64)this, v18, NewItem);
      VerbForItem = DisplayStringForVerb;
      if ( DisplayStringForVerb < 0 )
      {
        v16 = (unsigned int)DisplayStringForVerb;
        v17 = 765LL;
        goto LABEL_28;
      }
      InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + 1), NewItem);
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v33, 0);
      VerbForItem = 2;
      goto LABEL_29;
    }
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v26 + 48LL))(v26, 0x20000000LL, v31) )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                   (LPVOID *)SecuritySet);
      VerbForItem = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2EE,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)(unsigned int)Instance);
LABEL_21:
        Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>((__int64 *)SecuritySet);
        goto LABEL_29;
      }
      v29 = (GUID)0LL;
      v30 = 0LL;
      v21 = *(_QWORD *)SecuritySet;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      *(_QWORD *)v29.Data4 = -1LL;
      v30 = -1LL;
      VerbForItem = -2147217657;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v21 + 120LL))(v21, v26, &v29) == -2147217657 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        goto LABEL_21;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>((__int64 *)SecuritySet);
    }
    v29 = GUID_NULL;
    VerbForItem = StartPinUnpinContextMenu::_GetVerbForItem(v19, &v29, (char *)this + 72);
    if ( VerbForItem < 0 )
      goto LABEL_29;
    *((_BYTE *)this + 80) = 1;
    goto LABEL_25;
  }
  return 0LL;
}
