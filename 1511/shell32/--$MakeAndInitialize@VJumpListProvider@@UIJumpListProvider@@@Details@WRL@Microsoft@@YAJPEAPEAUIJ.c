/*
 * XREFs of ??$MakeAndInitialize@VJumpListProvider@@UIJumpListProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpListProvider@@@Z @ 0x1800C9BA4
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ??0JumpListProvider@@QEAA@XZ @ 0x1800C9CEC (--0JumpListProvider@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<JumpListProvider,IJumpListProvider>(_QWORD *a1)
{
  JumpListProvider *v2; // rax
  JumpListProvider *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (JumpListProvider *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = JumpListProvider::JumpListProvider(v2);
    v4 = (**(__int64 (__fastcall ***)(JumpListProvider *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_762f6fbd_e394_4335_af96_806484cf85e5,
           a1);
    (*(void (__fastcall **)(JumpListProvider *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
