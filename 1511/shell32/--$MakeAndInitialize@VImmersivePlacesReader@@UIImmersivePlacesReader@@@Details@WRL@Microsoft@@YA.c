/*
 * XREFs of ??$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersivePlacesReader@@@Z @ 0x1800D4360
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ??0ImmersivePlacesReader@@QEAA@XZ @ 0x1800D4488 (--0ImmersivePlacesReader@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ImmersivePlacesReader@@QEAAJXZ @ 0x1800D44FC (-RuntimeClassInitialize@ImmersivePlacesReader@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ImmersivePlacesReader,IImmersivePlacesReader>(_QWORD *a1)
{
  ImmersivePlacesReader *v2; // rbx
  ImmersivePlacesReader *v3; // rax
  int v4; // esi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (ImmersivePlacesReader *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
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
