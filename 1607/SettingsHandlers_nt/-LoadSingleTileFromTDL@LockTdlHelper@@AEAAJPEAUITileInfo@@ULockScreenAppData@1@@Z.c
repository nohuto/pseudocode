/*
 * XREFs of ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x1802D64AC
 * Callers:
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x1802D5EF0 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D6FE0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18018C6A0 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1802364C4 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802366E4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023D570 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_cotaskmem_string@$$TH@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@$$QEA$$T$$QEAH@Z @ 0x1802D39DC (--$make_cotaskmem_string@$$TH@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802D9D6C (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1802DBE78 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x1802DC2FC (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall LockTdlHelper::LoadSingleTileFromTDL(__int64 a1, struct ITileInfo *a2, __int64 a3)
{
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  bool v12; // bl
  bool v13; // r15
  __int64 v14; // rax
  __int64 v15; // r8
  int MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  LPVOID v17; // rdx
  unsigned __int16 **v18; // rax
  unsigned int v19; // edx
  int VisualProperty; // eax
  void **v21; // rax
  int String; // eax
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // eax
  LPVOID v26; // rdx
  _QWORD *v27; // rax
  int v28; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v30; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v31; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v32; // [rsp+50h] [rbp-B8h] BYREF
  const void *v33; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v34[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v35[80]; // [rsp+70h] [rbp-98h] BYREF
  LockTdlHelper::LockScreenAppData *v36; // [rsp+C0h] [rbp-48h]
  GUID v37; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v34[1] = (LPVOID)-2LL;
  v36 = (LockTdlHelper::LockScreenAppData *)a3;
  v37 = GUID_NULL;
  v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v37);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12E,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v6);
  v7 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)v37.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12F,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)0x8000FFFFLL);
  *(GUID *)a3 = v37;
  pv = 0LL;
  v8 = *(_QWORD *)a2;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  v10 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64, __int64))(v8 + 128))(a2, 983128LL, v9);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x138,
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
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v35,
    a2);
  v32 = 0LL;
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v32);
  MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                           v35,
                                                           983227LL,
                                                           v15,
                                                           v14);
  if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)MRTResolvedVisualTextPropertyWithVisualThemeOverride);
  v17 = v32;
  if ( !v32 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)0x8000FFFFLL);
  std::wstring::assign(a3 + 32, (__int64)v17);
  if ( v12 )
  {
    v30 = 0LL;
    if ( *(_DWORD *)(a1 + 104) == 2 )
    {
      v31 = 0LL;
      v18 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v31);
      VisualProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
                         (TileDataLayerItemWrappers::TDLTileInfoHelper *)v35,
                         v19,
                         v18);
      if ( VisualProperty < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x15D,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)VisualProperty);
      v28 = 260;
      v33 = 0LL;
      v21 = (void **)wil::make_cotaskmem_string<std::nullptr_t,int>(v34, &v33, &v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v30,
        v21);
      if ( v34[0] )
        CoTaskMemFree(v34[0]);
      String = ResourceManagerQueueGetString(v31, L"Contrast", L"black", v30, 260LL, 0LL);
      if ( String < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x160,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)String);
      if ( v31 )
        CoTaskMemFree(v31);
    }
    else
    {
      v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v30);
      v25 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
              v35,
              983097LL,
              v24,
              v23);
      if ( v25 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x164,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v25);
    }
    v26 = v30;
    if ( !v30 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x166,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)0x8000FFFFLL);
    std::wstring::assign(a3 + 128, (__int64)v26);
    if ( v30 )
      CoTaskMemFree(v30);
  }
  else
  {
    v27 = (_QWORD *)(a3 + 128);
    *(_QWORD *)(a3 + 144) = 0LL;
    if ( *(_QWORD *)(a3 + 152) >= 8uLL )
      v27 = (_QWORD *)*v27;
    *(_WORD *)v27 = 0;
  }
  *(_DWORD *)(a3 + 160) = 6;
  if ( v13 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 32, a3);
  if ( v12 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 56, a3);
  if ( v32 )
    CoTaskMemFree(v32);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v35);
  if ( pv )
    CoTaskMemFree(pv);
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)a3);
  return 0LL;
}
