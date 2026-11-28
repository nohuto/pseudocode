/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerListener@@UITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Z @ 0x18008B0C4
 * Callers:
 *     ?TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListener@@@Z @ 0x18008B074 (-TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListe.c)
 * Callees:
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x1800326C0 (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 *     ??0TileDataLayerListener@@QEAA@XZ @ 0x1800D8FC8 (--0TileDataLayerListener@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerListener,ITileDataLayerListener,ITileDataLayerProvider * &>(
        _QWORD *a1,
        __int64 *a2)
{
  TileDataLayerListener *v4; // rax
  __int64 *v5; // rbx
  unsigned int v6; // edi

  *a1 = 0LL;
  v4 = (TileDataLayerListener *)operator new(0x60uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v5 = (__int64 *)TileDataLayerListener::TileDataLayerListener(v4);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=(v5 + 10, *a2);
    v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v5)(
           v5,
           &GUID_4089fae4_2b61_4749_a9ae_ae21f105bb81,
           a1);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
