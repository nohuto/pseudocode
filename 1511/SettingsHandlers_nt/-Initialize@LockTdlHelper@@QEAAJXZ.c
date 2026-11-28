/*
 * XREFs of ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358
 * Callers:
 *     _lambda_d442f791c96c6662f5636865fce14c85_::_helper_func_cdecl_ @ 0x180179A50 (_lambda_d442f791c96c6662f5636865fce14c85_--_helper_func_cdecl_.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18026A664 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$ScopeExit@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@details@0@$$QEAV_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@Z @ 0x1801D1E24 (--$ScopeExit@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e704d.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18026774C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     _lambda_61427339267475e2ac91f989d105af81_::operator() @ 0x180267F00 (_lambda_61427339267475e2ac91f989d105af81_--operator().c)
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802695D0 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x180269764 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18026B71C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x18026CBD4 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180273598 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::Initialize(LockTdlHelper *this)
{
  __int64 v2; // rcx
  int v3; // eax
  struct ITileDataLayerProvider *v4; // rdi
  int v5; // eax
  int AppsFromTDL; // eax
  int PinnedToLockAppsFromTDL; // eax
  int v8; // eax
  wil *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-118h] BYREF
  struct IVisualElementEnumerator *v12; // [rsp+28h] [rbp-110h] BYREF
  struct ITileDataLayerProvider *v13; // [rsp+30h] [rbp-108h] BYREF
  __int128 v14; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-F0h] BYREF
  char v16; // [rsp+58h] [rbp-E0h]
  __int64 v17; // [rsp+60h] [rbp-D8h]
  _BYTE v18[176]; // [rsp+70h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v17 = -2LL;
  try
  {
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 8);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 32);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 56);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 80);
    LOBYTE(v11) = 0;
    LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v18);
    *(_QWORD *)&v14 = &v11;
    *((_QWORD *)&v14 + 1) = this;
    wil::ScopeExit<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>((__int64)v15, &v14);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v3 = TileDataLayerProvider_CreateInstance(v2, &v13);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        155LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v3);
    v12 = 0LL;
    v4 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v5 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, struct IVisualElementEnumerator **))(*(_QWORD *)v4 + 24LL))(
           v4,
           &v12);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        158LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v5);
    AppsFromTDL = LockTdlHelper::LoadAppsFromTDL(this, v12);
    if ( AppsFromTDL < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)AppsFromTDL);
    PinnedToLockAppsFromTDL = LockTdlHelper::LoadPinnedToLockAppsFromTDL(this, v12);
    if ( PinnedToLockAppsFromTDL < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        164LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)PinnedToLockAppsFromTDL);
    v8 = LockTdlHelper::SavePinnedToLockAppsInTDL(this, v13, v12);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        171LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( v16 )
    {
      v16 = 0;
      lambda_61427339267475e2ac91f989d105af81_::operator()((__int64)v15);
    }
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v18);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v12) = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      177LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  return result;
}
