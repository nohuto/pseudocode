/*
 * XREFs of ??1TileDataLayerListener@@UEAA@XZ @ 0x18002832C
 * Callers:
 *     ??_ETileDataLayerListener@@UEAAPEAXI@Z @ 0x180027A00 (--_ETileDataLayerListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180032688 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopListening@TileDataLayerListener@@UEAAJXZ @ 0x1800D9580 (-StopListening@TileDataLayerListener@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TileDataLayerListener::~TileDataLayerListener(TileDataLayerListener *this)
{
  TileDataLayerListener *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &TileDataLayerListener::`vftable';
  *((_QWORD *)this + 3) = &TileDataLayerListener::`vftable'{for `IVisualElementEventSink'};
  v2 = (TileDataLayerListener *)((char *)this + 32);
  *(_QWORD *)v2 = &TileDataLayerListener::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerListener,Microsoft::WRL::Details::Nil>,1,0>'};
  TileDataLayerListener::StopListening(v2);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((char *)this + 80);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((char *)this + 80);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 64);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 56);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
}
