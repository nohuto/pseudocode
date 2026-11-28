/*
 * XREFs of ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C
 * Callers:
 *     _lambda_37f21b6b8a05bd0bca9495c46b2f405d_::_lambda_invoker_cdecl_ @ 0x1801A5800 (_lambda_37f21b6b8a05bd0bca9495c46b2f405d_--_lambda_invoker_cdecl_.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 *     ?SetHighContrastHint@LockTdlHelper@@QEAAXW4HighContrastHint@1@@Z @ 0x1802D81FC (-SetHighContrastHint@LockTdlHelper@@QEAAXW4HighContrastHint@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18018C6A0 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$ScopeExit@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@details@0@$$QEAV_lambda_84cfb4466993b71d2f03ff64486efed3_@@@Z @ 0x1801FCA84 (--$ScopeExit@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_84cfb.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x1802D3B38 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x1802D4494 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802D5994 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802D5B24 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802D7B18 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x1802D8F84 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1802DEAB8 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::Initialize(LockTdlHelper *this)
{
  __int64 v2; // rcx
  int v3; // eax
  struct ITileDataLayerProvider *v4; // rbx
  int v5; // eax
  int AppsFromTDL; // eax
  int PinnedToLockAppsFromTDL; // eax
  int v8; // eax
  const char *v9; // r9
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
    *(_BYTE *)this = 0;
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 8);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 32);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 56);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 80);
    LOBYTE(v11) = 0;
    LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v18);
    *(_QWORD *)&v14 = &v11;
    *((_QWORD *)&v14 + 1) = this;
    wil::ScopeExit<_lambda_84cfb4466993b71d2f03ff64486efed3_>((__int64)v15, &v14);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v3 = TileDataLayerProvider_CreateInstance(v2, &v13);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9D,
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
        (void *)0xA0,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v5);
    AppsFromTDL = LockTdlHelper::LoadAppsFromTDL(this, v12);
    if ( AppsFromTDL < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA3,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)AppsFromTDL);
    PinnedToLockAppsFromTDL = LockTdlHelper::LoadPinnedToLockAppsFromTDL(this, v12);
    if ( PinnedToLockAppsFromTDL < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)PinnedToLockAppsFromTDL);
    v8 = LockTdlHelper::SavePinnedToLockAppsInTDL(this, v13, v12);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAD,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( v16 )
    {
      v16 = 0;
      lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator()((__int64)v15);
    }
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB3,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v9);
  }
  return result;
}
