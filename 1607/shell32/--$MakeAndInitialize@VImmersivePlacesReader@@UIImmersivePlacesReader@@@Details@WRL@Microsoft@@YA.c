/*
 * XREFs of ??$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersivePlacesReader@@@Z @ 0x180086890
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ??0ImmersivePlacesReader@@QEAA@XZ @ 0x1800869C0 (--0ImmersivePlacesReader@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ImmersivePlacesReader@@QEAAJXZ @ 0x180086A1C (-RuntimeClassInitialize@ImmersivePlacesReader@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ImmersivePlacesReader,IImmersivePlacesReader>(_QWORD *a1)
{
  ImmersivePlacesReader *v2; // rbx
  ImmersivePlacesReader *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (ImmersivePlacesReader *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v3 )
  {
    v2 = ImmersivePlacesReader::ImmersivePlacesReader(v3);
    v4 = ImmersivePlacesReader::RuntimeClassInitialize(v2);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(ImmersivePlacesReader *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_9cea8b37_4de2_4c1c_9a2b_418aa070c4f8,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(ImmersivePlacesReader *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
