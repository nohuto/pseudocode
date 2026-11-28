/*
 * XREFs of ?OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ @ 0x18056E730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0VTileDataLayerListener@@@?$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerListener@@@Z @ 0x18008BAE4 (--$-0VTileDataLayerListener@@@-$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDat.c)
 *     ??$QueueTask@V_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@Z @ 0x18056E638 (--$QueueTask@V_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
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
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_>(v2, v5);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      return (unsigned int)v3;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  return 0LL;
}
