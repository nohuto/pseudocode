/*
 * XREFs of ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x1800E3238
 * Callers:
 *     sub_1805AA470 @ 0x1805AA470 (sub_1805AA470.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x1800E30C4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x1800E7710 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::UpdateJumpList(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2)
{
  TileDataLayerLookup *v2; // rbx
  __int64 (__fastcall *v5)(TileDataLayerLookup *__hidden, const unsigned __int16 *, struct ITileInfo **); // rbp
  int App; // eax
  int updated; // eax
  unsigned int v8; // ebx
  TileDataLayerLookup *v9; // rbx
  __int64 (__fastcall *v10)(TileDataLayerLookup *__hidden, const unsigned __int16 *, struct ITileInfo **); // rbp
  int v11; // eax
  __int64 v13; // rdx
  struct ITileInfo *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (TileDataLayerLookup *)*((_QWORD *)this + 11);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  v5 = *(__int64 (__fastcall **)(TileDataLayerLookup *__hidden, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v2 + 40LL);
  if ( v5 == TileDataLayerLookup::GetApp )
    App = TileDataLayerLookup::GetApp(v2, a2, &v14);
  else
    App = v5(v2, a2, &v14);
  if ( App >= 0 )
  {
    updated = TileDataLayerAppResolverReconciler::UpdateJumpList(this, a2, v14);
    v8 = updated;
    if ( updated < 0 )
    {
      v13 = 1989LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)updated,
        (int)v14);
      goto LABEL_9;
    }
  }
  v9 = (TileDataLayerLookup *)*((_QWORD *)this + 13);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  v10 = *(__int64 (__fastcall **)(TileDataLayerLookup *__hidden, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v9 + 40LL);
  if ( v10 == TileDataLayerLookup::GetApp )
    v11 = TileDataLayerLookup::GetApp(v9, a2, &v14);
  else
    v11 = v10(v9, a2, &v14);
  if ( v11 >= 0 )
  {
    updated = TileDataLayerAppResolverReconciler::UpdateJumpList(this, a2, v14);
    v8 = updated;
    if ( updated < 0 )
    {
      v13 = 1994LL;
      goto LABEL_15;
    }
  }
  v8 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  return v8;
}
