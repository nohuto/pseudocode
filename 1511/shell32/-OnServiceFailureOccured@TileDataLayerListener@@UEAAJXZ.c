/*
 * XREFs of ?OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ @ 0x1805A63A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0VTileDataLayerListener@@@?$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerListener@@@Z @ 0x1800D57B8 (--$-0VTileDataLayerListener@@@-$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDat.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@Z @ 0x1805A61A0 (--$QueueTask@V_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TileDataLayerListener::OnServiceFailureOccured(TileDataLayerListener *this)
{
  char *v1; // rbx
  __int64 v2; // rcx
  int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 5) )
  {
    v1 = (char *)this - 32;
    Microsoft::WRL::ComPtr<ITileDataLayerListener>::ComPtr<ITileDataLayerListener>(&v8, (__int64)this - 32);
    v6[0] = v8;
    *(_QWORD *)v5 = v1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_>(v2, v5);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v6);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x83,
        (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      return (unsigned int)v3;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  }
  return 0LL;
}
