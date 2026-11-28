/*
 * XREFs of sub_1805B7544 @ 0x1805B7544
 * Callers:
 *     ??$EnumerateViews@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@Z @ 0x1805B63C8 (--$EnumerateViews@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetProperty@UtagPOINT@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@PEAUtagPOINT@@@Z @ 0x1805B6688 (--$GetProperty@UtagPOINT@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty.c)
 *     ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BA144 (-SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall sub_1805B7544(_QWORD *a1, struct ITileViewInformation *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 *v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D0h] BYREF
  _BYTE v10[176]; // [rsp+30h] [rbp-C8h] BYREF

  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v10,
    a2);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty<tagPOINT>((__int64)v10, v4, &v9) >= 0 )
  {
    v5 = (_QWORD *)*a1;
    if ( SHIDWORD(v9) > *(_DWORD *)(*a1 + 4LL) || HIDWORD(v9) == *(_DWORD *)(*a1 + 4LL) && (int)v9 > *(_DWORD *)v5 )
    {
      *v5 = v9;
      v6 = (__int64 *)a1[1];
      if ( (struct ITileViewInformation *)*v6 != a2 )
      {
        v8 = (__int64)a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
        v8 = *v6;
        *v6 = (__int64)a2;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      }
      ViewPinVerb::SetGroupAsLastGroup(a1[2], a1[1]);
    }
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v10);
  return 0LL;
}
