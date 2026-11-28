/*
 * XREFs of ?GetTileFromLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAUITileInfo@@@Z @ 0x180002838
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180002910 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerListener::GetTileFromLifecycleEvent(
        TileDataLayerListener *this,
        struct IApplicationLifecycleEvent *a2,
        struct ITileInfo **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v6 = (*(__int64 (__fastcall **)(struct IApplicationLifecycleEvent *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 297LL;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, struct ITileInfo **))(**((_QWORD **)this + 8) + 56LL))(
         *((_QWORD *)this + 8),
         v10,
         &pvParam,
         a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 298LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v6,
      v10);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v7;
}
