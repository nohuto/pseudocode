/*
 * XREFs of ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800D94C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@Z @ 0x1800817D8 (--$QueueTask@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 *     _lambda_43d501189a5ee336f4416eeede688869_::__lambda_43d501189a5ee336f4416eeede688869_ @ 0x180081930 (_lambda_43d501189a5ee336f4416eeede688869_--__lambda_43d501189a5ee336f4416eeede688869_.c)
 *     _lambda_43d501189a5ee336f4416eeede688869_::operator() @ 0x180081968 (_lambda_43d501189a5ee336f4416eeede688869_--operator().c)
 *     ??$?0VTileDataLayerListener@@@?$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerListener@@@Z @ 0x18008BAE4 (--$-0VTileDataLayerListener@@@-$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDat.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerListener::StartListeningAsync(
        TileDataLayerListener *this,
        struct ITileDataLayerListenerEventSink *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  RTL_SRWLOCK *v8; // [rsp+20h] [rbp-20h] BYREF
  struct ITileDataLayerListenerEventSink *v9; // [rsp+28h] [rbp-18h] BYREF
  struct ITileDataLayerListenerEventSink *v10; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct ITileDataLayerListenerEventSink *v12; // [rsp+50h] [rbp+10h] BYREF

  v12 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
  Microsoft::WRL::ComPtr<ITileDataLayerListener>::ComPtr<ITileDataLayerListener>((__int64 *)&v12, (__int64)this - 32);
  v9 = v12;
  v8 = (RTL_SRWLOCK *)((char *)this - 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  if ( *((_BYTE *)this + 60) )
  {
    v4 = lambda_43d501189a5ee336f4416eeede688869_::operator()(&v8);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_3;
    }
    v7 = 79LL;
  }
  else
  {
    v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_43d501189a5ee336f4416eeede688869_ &>();
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_3;
    v7 = 83LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)(unsigned int)v4);
LABEL_3:
  lambda_43d501189a5ee336f4416eeede688869_::__lambda_43d501189a5ee336f4416eeede688869_((__int64)&v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  if ( a2 )
    (*(void (__fastcall **)(struct ITileDataLayerListenerEventSink *))(*(_QWORD *)a2 + 16LL))(a2);
  return v5;
}
