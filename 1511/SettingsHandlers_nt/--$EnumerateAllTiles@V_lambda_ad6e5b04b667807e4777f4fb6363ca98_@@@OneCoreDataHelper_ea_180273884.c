/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_ad6e5b04b667807e4777f4fb6363ca98_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_ad6e5b04b667807e4777f4fb6363ca98_@@@Z @ 0x180273884
 * Callers:
 *     ?DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ @ 0x180273C60 (-DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_ad6e5b04b667807e4777f4fb6363ca98_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_ad6e5b04b667807e4777f4fb6363ca98_@@@Z @ 0x1802737D8 (--$EnumerateAllTiles@V_lambda_ad6e5b04b667807e4777f4fb6363ca98_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_ad6e5b04b667807e4777f4fb6363ca98_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]

  v9 = a2;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_ad6e5b04b667807e4777f4fb6363ca98_>(v8, v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 39LL;
  }
  else
  {
    v5 = 38LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
