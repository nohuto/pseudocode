/*
 * XREFs of ??$MakeAndInitialize@VProgramTrackingProvider@@UIProgramTrackingProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIProgramTrackingProvider@@@Z @ 0x180121DB8
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0ProgramTrackingProvider@@QEAA@XZ @ 0x180121EC8 (--0ProgramTrackingProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ProgramTrackingProvider,IProgramTrackingProvider>(
        _QWORD *a1)
{
  ProgramTrackingProvider *v2; // rax
  ProgramTrackingProvider *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (ProgramTrackingProvider *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = ProgramTrackingProvider::ProgramTrackingProvider(v2);
    v4 = (**(__int64 (__fastcall ***)(ProgramTrackingProvider *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_2403566d_e199_488d_a4ff_13e8c7be9c35,
           a1);
    (*(void (__fastcall **)(ProgramTrackingProvider *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
