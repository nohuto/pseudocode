/*
 * XREFs of ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x18026A160
 * Callers:
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180269AF8 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18009B27C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D1BB8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1802019BC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180201AB8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18026D6A4 (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180270410 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall LockTdlHelper::LoadSingleTileFromTDL(__int64 a1, struct ITileInfo *a2, __int64 a3)
{
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rbx
  void **v9; // rdi
  int v10; // eax
  bool v12; // bl
  bool v13; // di
  void **v14; // rax
  __int64 v15; // r8
  int MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  LPVOID v17; // rdx
  void **v18; // rax
  __int64 v19; // r8
  int v20; // eax
  LPVOID v21; // rdx
  _QWORD *v22; // rax
  LPVOID pv; // [rsp+20h] [rbp-B8h] BYREF
  LPVOID v24; // [rsp+28h] [rbp-B0h] BYREF
  LPVOID v25[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v26[80]; // [rsp+40h] [rbp-98h] BYREF
  LockTdlHelper::LockScreenAppData *v27; // [rsp+90h] [rbp-48h]
  GUID v28; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v25[1] = (LPVOID)-2LL;
  v27 = (LockTdlHelper::LockScreenAppData *)a3;
  v28 = GUID_NULL;
  v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v28);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      291LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v6);
  v7 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)v28.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      292LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)0x8000FFFFLL);
  *(GUID *)a3 = v28;
  pv = 0LL;
  v8 = *(_QWORD *)a2;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  v10 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64, void **))(v8 + 128))(a2, 983128LL, v9);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      301LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v10);
  if ( !pv )
    goto LABEL_10;
  v12 = _wcsicmp((const wchar_t *)pv, L"badge") == 0;
  v13 = _wcsicmp((const wchar_t *)pv, L"tileText") == 0;
  if ( !_wcsicmp((const wchar_t *)pv, L"badgeAndTileText") )
  {
    v13 = 1;
    v12 = 1;
  }
  if ( !v12 && !v13 )
  {
    if ( pv )
      CoTaskMemFree(pv);
LABEL_10:
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)a3);
    return 1LL;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v26,
    a2);
  v24 = 0LL;
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v24);
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v26,
                                                           983227LL,
                                                           v15,
                                                           v14);
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      319LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)MRTResolvedVisualTextPropertyWithVisualThemeOverride);
  v17 = v24;
  if ( !v24 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      321LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)0x8000FFFFLL);
  std::wstring::assign(a3 + 32, (__int64)v17);
  if ( v12 )
  {
    v25[0] = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v25);
    v20 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
            v26,
            983097LL,
            v19,
            v18);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        330LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v20);
    v21 = v25[0];
    if ( !v25[0] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        331LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)0x8000FFFFLL);
    std::wstring::assign(a3 + 128, (__int64)v21);
    if ( v25[0] )
      CoTaskMemFree(v25[0]);
  }
  else
  {
    v22 = (_QWORD *)(a3 + 128);
    *(_QWORD *)(a3 + 144) = 0LL;
    if ( *(_QWORD *)(a3 + 152) >= 8uLL )
      v22 = (_QWORD *)*v22;
    *(_WORD *)v22 = 0;
  }
  *(_DWORD *)(a3 + 160) = 6;
  if ( v13 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 32, a3);
  if ( v12 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 56, a3);
  if ( v24 )
    CoTaskMemFree(v24);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v26);
  if ( pv )
    CoTaskMemFree(pv);
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)a3);
  return 0LL;
}
