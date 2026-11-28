/*
 * XREFs of ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090
 * Callers:
 *     _lambda_8fb3befbceeea36cce77f258387a32c7_::_lambda_invoker_cdecl_ @ 0x18019B3F0 (_lambda_8fb3befbceeea36cce77f258387a32c7_--_lambda_invoker_cdecl_.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18028248C (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     wil::ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___ @ 0x18027DFCC (wil--ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18027F27C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x18027FE14 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x180281318 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802814A0 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802835E0 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?SetHighContrastHint@LockTdlHelper@@AEAAJXZ @ 0x180283CD0 (-SetHighContrastHint@LockTdlHelper@@AEAAJXZ.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x180284BAC (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180289414 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::Initialize(LockTdlHelper *this)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  struct ITileDataLayerProvider *v5; // rbx
  int v6; // eax
  int AppsFromTDL; // eax
  int PinnedToLockAppsFromTDL; // eax
  int v9; // eax
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-118h] BYREF
  struct IVisualElementEnumerator *v13; // [rsp+28h] [rbp-110h] BYREF
  struct ITileDataLayerProvider *v14; // [rsp+30h] [rbp-108h] BYREF
  __int128 v15; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-F0h] BYREF
  char v17; // [rsp+58h] [rbp-E0h]
  __int64 v18; // [rsp+60h] [rbp-D8h]
  void *v19[22]; // [rsp+70h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v18 = -2LL;
  try
  {
    *(_BYTE *)this = 0;
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 8);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 32);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 56);
    std::vector<LockTdlHelper::LockScreenAppData>::clear((char *)this + 80);
    LOBYTE(v12) = 0;
    LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v19);
    *(_QWORD *)&v15 = &v12;
    *((_QWORD *)&v15 + 1) = this;
    wil::ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___((__int64)v16, &v15);
    v2 = LockTdlHelper::SetHighContrastHint(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        152LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v2);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v4 = TileDataLayerProvider_CreateInstance(v3, &v14);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        162LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v4);
    v13 = 0LL;
    v5 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v6 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, struct IVisualElementEnumerator **))(*(_QWORD *)v5 + 24LL))(
           v5,
           &v13);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        165LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
    AppsFromTDL = LockTdlHelper::LoadAppsFromTDL(this, v13);
    if ( AppsFromTDL < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        168LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)AppsFromTDL);
    PinnedToLockAppsFromTDL = LockTdlHelper::LoadPinnedToLockAppsFromTDL(this, v13);
    if ( PinnedToLockAppsFromTDL < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        171LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)PinnedToLockAppsFromTDL);
    v9 = LockTdlHelper::SavePinnedToLockAppsInTDL(this, v14, v13);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        178LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v9);
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( v17 )
    {
      v17 = 0;
      lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator()((__int64)v16);
    }
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(v19);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB8,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v10);
  }
  return result;
}
