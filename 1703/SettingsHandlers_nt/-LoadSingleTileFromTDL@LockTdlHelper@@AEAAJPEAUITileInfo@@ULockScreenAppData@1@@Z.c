/*
 * XREFs of ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x180281E4C
 * Callers:
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180281888 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18027F38C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18027F684 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?make_cotaskmem_string@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180285984 (-make_cotaskmem_string@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802859A0 (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180287264 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x180287688 (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall LockTdlHelper::LoadSingleTileFromTDL(__int64 a1, struct ITileInfo *a2, __int64 a3)
{
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  bool v10; // r14
  bool v11; // r15
  __int64 v12; // r8
  int MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  void *v14; // rbx
  unsigned int v15; // edx
  int VisualProperty; // eax
  void **cotaskmem_string; // rsi
  int String; // eax
  __int64 v19; // r8
  int v20; // eax
  void *v21; // rdx
  _QWORD *v22; // rax
  LPVOID pv; // [rsp+30h] [rbp-E8h] BYREF
  LPVOID v24; // [rsp+38h] [rbp-E0h] BYREF
  BOOL v25; // [rsp+40h] [rbp-D8h]
  unsigned __int16 *v26; // [rsp+48h] [rbp-D0h] BYREF
  LPVOID Src; // [rsp+50h] [rbp-C8h] BYREF
  LPVOID v28[3]; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v29[80]; // [rsp+70h] [rbp-A8h] BYREF
  LockTdlHelper::LockScreenAppData *v30; // [rsp+C0h] [rbp-58h]
  GUID v31; // [rsp+C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v28[1] = (LPVOID)-2LL;
  v30 = (LockTdlHelper::LockScreenAppData *)a3;
  v31 = GUID_NULL;
  v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v31);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      318LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v6);
  v7 = *(_QWORD *)&v31.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v31.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)v31.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v25 = v7 != 0;
  if ( !v7 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147549183LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      319LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)0x8000FFFFLL);
  }
  *(GUID *)a3 = v31;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v8 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64, LPVOID *))(*(_QWORD *)a2 + 128LL))(a2, 983128LL, &pv);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      328LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v8);
  if ( !pv )
    goto LABEL_12;
  v10 = _wcsicmp((const wchar_t *)pv, L"badge") == 0;
  v11 = _wcsicmp((const wchar_t *)pv, L"tileText") == 0;
  if ( !_wcsicmp((const wchar_t *)pv, L"badgeAndTileText") )
  {
    v11 = 1;
    v10 = 1;
  }
  if ( !v10 && !v11 )
  {
    if ( pv )
      CoTaskMemFree(pv);
LABEL_12:
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((void **)a3);
    return 1LL;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v29,
    a2);
  Src = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &Src,
    0LL);
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v29,
                                                           983227LL,
                                                           v12,
                                                           &Src);
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      346LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)MRTResolvedVisualTextPropertyWithVisualThemeOverride);
  v14 = Src;
  if ( !Src )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147549183LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      348LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)0x8000FFFFLL);
  }
  std::wstring::assign((void **)(a3 + 32), v14);
  if ( v10 )
  {
    v24 = 0LL;
    if ( *(_DWORD *)(a1 + 104) == 2 )
    {
      v26 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v26,
        0LL);
      VisualProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
                         (TileDataLayerItemWrappers::TDLTileInfoHelper *)v29,
                         v15,
                         &v26);
      if ( VisualProperty < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          365LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)VisualProperty);
      cotaskmem_string = (void **)wil::make_cotaskmem_string(v28);
      if ( &v24 != cotaskmem_string )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v24,
          *cotaskmem_string);
        *cotaskmem_string = 0LL;
      }
      if ( v28[0] )
        CoTaskMemFree(v28[0]);
      String = ResourceManagerQueueGetString(v26, L"Contrast", L"black", v24, 260LL, 0LL);
      if ( String < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          368LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)String);
      if ( v26 )
        CoTaskMemFree(v26);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v24,
        0LL);
      v20 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
              v29,
              983097LL,
              v19,
              &v24);
      if ( v20 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          372LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v20);
    }
    v21 = v24;
    if ( !v24 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147549183LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        374LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)0x8000FFFFLL);
    }
    std::wstring::assign((void **)(a3 + 128), v21);
    if ( v24 )
      CoTaskMemFree(v24);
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
  if ( v11 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 32, a3);
  if ( v10 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 56, a3);
  if ( v14 )
    CoTaskMemFree(v14);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v29);
  if ( pv )
    CoTaskMemFree(pv);
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((void **)a3);
  return 0LL;
}
