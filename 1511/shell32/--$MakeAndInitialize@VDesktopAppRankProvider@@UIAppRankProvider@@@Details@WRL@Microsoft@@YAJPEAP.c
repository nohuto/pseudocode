/*
 * XREFs of ??$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180128660
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0DesktopAppRankProvider@@QEAA@XZ @ 0x1801287AC (--0DesktopAppRankProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopAppRankProvider,IAppRankProvider>(_QWORD *a1)
{
  DesktopAppRankProvider *v2; // rax
  DesktopAppRankProvider *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (DesktopAppRankProvider *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = DesktopAppRankProvider::DesktopAppRankProvider(v2);
    v4 = (**(__int64 (__fastcall ***)(DesktopAppRankProvider *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_ea7bd793_5ade_472e_8541_116bbfd4b626,
           a1);
    (*(void (__fastcall **)(DesktopAppRankProvider *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
