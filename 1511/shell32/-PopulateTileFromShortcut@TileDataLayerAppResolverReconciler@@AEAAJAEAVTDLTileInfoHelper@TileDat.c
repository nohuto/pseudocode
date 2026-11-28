/*
 * XREFs of ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480
 * Callers:
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155DB4 (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     sub_1805AB31C @ 0x1805AB31C (sub_1805AB31C.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x1805ACDF0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AE368 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6678 (-InternalRelease@-$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x1800E5D4C (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x1800E5F48 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015468C (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?s_GetStringForColor@@YAJIW4ColorParserColorOrdering@@W4ColorParserStringFormat@@PEAPEAG@Z @ 0x1801549D8 (-s_GetStringForColor@@YAJIW4ColorParserColorOrdering@@W4ColorParserStringFormat@@PEAPEAG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x180156A1C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x180156ACC (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x18058FB5C (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@@@Z @ 0x18059026C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@.c)
 *     ??$TAR_DiscoveredUserPinnedShortcut@AEA_N@AppResolverTelemetry@@SAXAEA_N@Z @ 0x1805A9CA0 (--$TAR_DiscoveredUserPinnedShortcut@AEA_N@AppResolverTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
        TileDataLayerAppResolverReconciler *this,
        struct TileDataLayerItemWrappers::TDLTileInfoHelper *a2,
        struct IShortcutInfo *a3,
        struct IAppResolverDataLayerManager *a4)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rax
  const WCHAR *v13; // rdi
  int v14; // eax
  int v15; // eax
  LPWSTR ExtensionW; // rbx
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // eax
  _QWORD *v25; // rax
  const unsigned __int16 *v26; // rax
  int v27; // eax
  __int64 *v28; // rdi
  __int64 v29; // rax
  unsigned int v30; // eax
  int StringForColor; // eax
  __int64 v32; // rdx
  __int64 *v33; // rdi
  __int64 v34; // rax
  unsigned int v35; // eax
  const unsigned __int16 *v36; // rax
  const unsigned __int16 *v37; // rax
  char v38; // al
  const unsigned __int16 *v39; // r8
  __int64 v40; // rax
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rdi
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // r14
  __int64 v46; // rsi
  int v47; // eax
  __int64 v48; // rdx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-69h] BYREF
  bool v51[8]; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v52; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v53; // [rsp+40h] [rbp-49h] BYREF
  __int64 v54; // [rsp+48h] [rbp-41h]
  __int64 v55; // [rsp+50h] [rbp-39h]
  __int64 *v56; // [rsp+58h] [rbp-31h] BYREF
  __int64 v57; // [rsp+60h] [rbp-29h] BYREF
  __int64 v58[2]; // [rsp+68h] [rbp-21h] BYREF
  wchar_t Buffer[24]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v7 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
  v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 6LL, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)a2, 3u, 1);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1495LL;
      goto LABEL_3;
    }
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1496LL;
      goto LABEL_3;
    }
    v12 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 72LL))(a3);
    v13 = (const WCHAR *)v12;
    if ( v12 )
    {
      v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 0LL, v12);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5DD,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v14,
          SystemTimeAsFileTime[0].dwLowDateTime);
      if ( (*(unsigned __int8 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 152LL))(a3) )
      {
        v15 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL, L"folder");
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E1,
            (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v15,
            SystemTimeAsFileTime[0].dwLowDateTime);
      }
      else
      {
        ExtensionW = PathFindExtensionW(v13);
        if ( ExtensionW )
        {
          v53 = 0LL;
          v54 = 0LL;
          v55 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
          v54 = -1LL;
          v55 = -1LL;
          if ( (int)GetDefaultKindsForExtension(ExtensionW, &v53) >= 0 )
          {
            if ( v53 )
            {
              if ( *v53 )
              {
                v17 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL, v53);
                if ( v17 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x5EB,
                    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                    (const char *)(unsigned int)v17,
                    SystemTimeAsFileTime[0].dwLowDateTime);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
        }
      }
    }
    v18 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 40LL))(a3);
    if ( v18 )
    {
      v19 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 3LL, v18);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5F4,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v19,
          SystemTimeAsFileTime[0].dwLowDateTime);
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 128LL))(a3) )
    {
      if ( a4 )
      {
        v20 = *(_QWORD *)a4;
        v21 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 40LL))(a3);
        v22 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 24LL))(a3);
        v51[0] = (*(int (__fastcall **)(struct IAppResolverDataLayerManager *, __int64, __int64))(v20 + 48))(
                   a4,
                   v22,
                   v21) >= 0;
        AppResolverTelemetry::TAR_DiscoveredUserPinnedShortcut<bool &>(v51);
        if ( v51[0] )
        {
          v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 3LL);
          v9 = v8;
          if ( v8 < 0 )
          {
            v10 = 1534LL;
            goto LABEL_3;
          }
        }
      }
    }
    v23 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 64LL))(a3);
    if ( v23 )
    {
      v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 4LL, v23);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1541LL;
        goto LABEL_3;
      }
    }
    else
    {
      v24 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(a2, L"AppResolver_SuiteName");
      v9 = v24;
      if ( v24 >= 0 )
        v9 = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xCC,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v24);
      if ( (v9 & 0x80000000) != 0 )
      {
        v11 = v9;
        v10 = 1545LL;
        goto LABEL_4;
      }
    }
    v25 = (_QWORD *)(*(__int64 (__fastcall **)(struct IShortcutInfo *, _FILETIME *))(*(_QWORD *)a3 + 160LL))(
                      a3,
                      SystemTimeAsFileTime);
    if ( *v25 != *(_QWORD *)&GUID_NULL.Data1 || v25[1] != *(_QWORD *)GUID_NULL.Data4 )
    {
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)(*(__int64 (__fastcall **)(struct IShortcutInfo *, __int64 *))(*(_QWORD *)a3 + 160LL))(
                                                                       a3,
                                                                       v58);
      v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 1LL, SystemTimeAsFileTime);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1550LL;
        goto LABEL_3;
      }
    }
    v26 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 48LL))(a3);
    v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF00BBu, v26);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1553LL;
      goto LABEL_3;
    }
    v52 = 0LL;
    Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease((__int64 *)&v52);
    v27 = (*(__int64 (__fastcall **)(struct IShortcutInfo *, __int64 **))(*(_QWORD *)a3 + 176LL))(a3, &v52);
    v9 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x613,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v27);
LABEL_89:
      Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease((__int64 *)&v52);
      return v9;
    }
    v28 = v52;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    v29 = *v28;
    v54 = -1LL;
    v55 = -1LL;
    v30 = (*(__int64 (__fastcall **)(__int64 *))(v29 + 64))(v28);
    StringForColor = s_GetStringForColor(v30, 0, 2, &v53);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v32 = 1557LL;
LABEL_72:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v32,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)StringForColor);
LABEL_88:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      goto LABEL_89;
    }
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF003Au, v53);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v32 = 1558LL;
      goto LABEL_72;
    }
    v33 = v52;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    v34 = *v33;
    v54 = -1LL;
    v55 = -1LL;
    v35 = (*(__int64 (__fastcall **)(__int64 *))(v34 + 72))(v33);
    StringForColor = s_GetStringForColor(v35, 0, 1, &v53);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v32 = 1559LL;
      goto LABEL_72;
    }
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0xF0056u, v53);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v32 = 1560LL;
      goto LABEL_72;
    }
    if ( (*(__int64 (__fastcall **)(__int64 *))(*v52 + 48))(v52) )
    {
      v36 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64 *))(*v52 + 48))(v52);
      StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x20F0001u, v36);
      v9 = StringForColor;
      if ( StringForColor < 0 )
      {
        v32 = 1563LL;
        goto LABEL_72;
      }
    }
    else
    {
      StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x20F0001u, &pvParam);
      v9 = StringForColor;
      if ( StringForColor < 0 )
      {
        v32 = 1567LL;
        goto LABEL_72;
      }
    }
    if ( (*(__int64 (__fastcall **)(__int64 *))(*v52 + 56))(v52) )
    {
      v37 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64 *))(*v52 + 56))(v52);
      StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x10F0001u, v37);
      v9 = StringForColor;
      if ( StringForColor < 0 )
      {
        v32 = 1572LL;
        goto LABEL_72;
      }
    }
    else
    {
      StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x10F0001u, &pvParam);
      v9 = StringForColor;
      if ( StringForColor < 0 )
      {
        v32 = 1576LL;
        goto LABEL_72;
      }
    }
    v38 = (*(__int64 (__fastcall **)(__int64 *))(*v52 + 80))(v52);
    v39 = L"true";
    if ( (v38 & 1) == 0 )
      v39 = L"false";
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(a2, 0x20F0057u, v39);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v32 = 1578LL;
      goto LABEL_72;
    }
    v40 = (*(__int64 (__fastcall **)(__int64 *))(*v52 + 32))(v52);
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 5LL, v40);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v32 = 1579LL;
      goto LABEL_72;
    }
    (*(void (__fastcall **)(__int64 *))(*v52 + 80))(v52);
    StringForColor = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(a2, 0LL);
    v9 = StringForColor;
    if ( StringForColor < 0 )
    {
      v32 = 1580LL;
      goto LABEL_72;
    }
    v58[0] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v58);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)a2 + 9);
    v41 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 9);
    v58[0] = (__int64)v41;
    v56 = 0LL;
    v42 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(v58, (__int64 *)&v56);
    v9 = v42;
    if ( v42 < 0 )
    {
      v43 = 1585LL;
LABEL_79:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v43,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v42);
LABEL_87:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v56);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v58);
      goto LABEL_88;
    }
    v44 = (__int64)v56;
    v45 = *v56;
    v46 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 48LL))(a3);
    v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v45 + 24))(v44, 983227LL, v46);
    v9 = v42;
    if ( v42 < 0 )
    {
      v43 = 1586LL;
      goto LABEL_79;
    }
    memset_0(Buffer, 0, 0x2AuLL);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    _ui64tow_s(*(_QWORD *)SystemTimeAsFileTime, Buffer, 0x15uLL, 10);
    v42 = (*(__int64 (__fastcall **)(__int64 *, __int64, wchar_t *))(*v56 + 24))(v56, 983283LL, Buffer);
    v9 = v42;
    if ( v42 < 0 )
    {
      v43 = 1590LL;
      goto LABEL_79;
    }
    v57 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
    v47 = (**v41)(v41, &GUID_9a36f71d_38f0_4da3_a83e_2418b08d6a02, &v57);
    v9 = v47;
    if ( v47 >= 0 )
    {
      v47 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v57 + 24LL))(v57, 1LL);
      v9 = v47;
      if ( v47 >= 0 )
      {
        v9 = 0;
        goto LABEL_86;
      }
      v48 = 1594LL;
    }
    else
    {
      v48 = 1593LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v48,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v47);
LABEL_86:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
    goto LABEL_87;
  }
  v10 = 1494LL;
LABEL_3:
  v11 = (unsigned int)v8;
LABEL_4:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)v11);
  return v9;
}
