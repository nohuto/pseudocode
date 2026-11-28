/*
 * XREFs of ?DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ @ 0x1802DF520
 * Callers:
 *     ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ @ 0x1802DF4B0 (-DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_782b9463938f079686b5ba1d8429d19e_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_782b9463938f079686b5ba1d8429d19e_@@@Z @ 0x1802DED80 (--$EnumerateAllTiles@V_lambda_782b9463938f079686b5ba1d8429d19e_@@@OneCoreDataHelper_ea_1802DED80.c)
 *     ?GetTileView@TileHelper@CreativeFramework@@QEAA?AV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@XZ @ 0x1802DF6A0 (-GetTileView@TileHelper@CreativeFramework@@QEAA-AV-$ComPtr@UITileViewInformation@@@WRL@Microsoft.c)
 *     ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z @ 0x1802DFEE8 (-_Destroy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CreativeFramework::TileHelper::DeleteAllTilesInView(CreativeFramework::TileHelper *this)
{
  __int64 v2; // rax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  _QWORD *i; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // r8
  int v8; // eax
  __int128 v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  __int128 *v13; // [rsp+68h] [rbp+28h] BYREF

  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)0x80070015LL);
    __debugbreak();
  }
  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  CreativeFramework::TileHelper::GetTileView(this, &v12);
  v9 = 0LL;
  v10 = 0LL;
  v13 = &v9;
  v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_782b9463938f079686b5ba1d8429d19e_>(v12, (__int64)&v13);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v6 = (_QWORD *)*((_QWORD *)&v9 + 1);
  for ( i = (_QWORD *)v9; i != v6; i += 4 )
  {
    if ( i[3] < 8uLL )
      v7 = i;
    else
      v7 = (_QWORD *)*i;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 3) + 56LL))(
           *((_QWORD *)this + 3),
           *((_QWORD *)this + 5),
           v7);
    v4 = retaddr;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
        (const char *)(unsigned int)v8);
      break;
    }
  }
  if ( (_QWORD)v9 )
  {
    std::vector<std::wstring>::_Destroy(v4, v9, *((_QWORD *)&v9 + 1));
    operator delete((void *)v9);
    v9 = 0LL;
    v10 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
