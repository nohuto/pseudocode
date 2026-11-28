/*
 * XREFs of _lambda_43d501189a5ee336f4416eeede688869_::__lambda_43d501189a5ee336f4416eeede688869_ @ 0x180081930
 * Callers:
 *     ??_G?$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800818E0 (--_G-$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@.c)
 *     ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800D94C0 (-StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_43d501189a5ee336f4416eeede688869_::__lambda_43d501189a5ee336f4416eeede688869_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 8));
}
