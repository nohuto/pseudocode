/*
 * XREFs of ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEBQEAVProjectCharmSession@@@Z @ 0x180401900
 * Callers:
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x1804032A0 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x180401A5C (--0AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x1804043B4 (-RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnum.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession * const>(
        IAvailableMiracastDeviceEnumerator **ppvObject,
        ProjectCharmSession *const *arg1)
{
  AvailableMiracastDeviceEnumerator *v4; // rbx
  AvailableMiracastDeviceEnumerator *v5; // rax
  int v6; // edi
  AvailableMiracastDeviceEnumerator *v7; // rax

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (AvailableMiracastDeviceEnumerator *)operator new(0xA8uLL, &std::nothrow);
  if ( v5 )
  {
    AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator(v5);
    v4 = v7;
    v6 = AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
           v7,
           (IAvailableMiracastDeviceEnumeratorListener *)((unsigned __int128)&(*arg1)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)*(unsigned __int64 *)arg1 >> 64)));
    if ( v6 >= 0 )
      v6 = v4->QueryInterface(v4, &GUID_ba2693cd_97d9_47a0_b8d0_478c336480b6, (void **)ppvObject);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    v4->Release(v4);
  return (unsigned int)v6;
}
