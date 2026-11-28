/*
 * XREFs of ?GetTileView@TileHelper@CreativeFramework@@QEAA?AV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@XZ @ 0x180273E08
 * Callers:
 *     ?DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ @ 0x180273C60 (-DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CreativeFramework::TileHelper::GetTileView(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v6 = *(_OWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v6, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      189LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  return a2;
}
