/*
 * XREFs of ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z @ 0x18016FA0C
 * Callers:
 *     ?Initialize@ForegroundStaging@@QEAAJXZ @ 0x18016F9D4 (-Initialize@ForegroundStaging@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??0ForegroundStagingWindow@@QEAA@XZ @ 0x18016FBF4 (--0ForegroundStagingWindow@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ @ 0x18016FC50 (-RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016FD80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ForegroundStagingWindow,IForegroundStagingWindow>(
        _QWORD *a1)
{
  ForegroundStagingWindow *v2; // rbx
  ForegroundStagingWindow *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  __int64 (__fastcall *v6)(ForegroundStagingWindow *, GUID *, _QWORD *); // rax
  int Interface; // eax
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (ForegroundStagingWindow *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = ForegroundStagingWindow::ForegroundStagingWindow(v3);
    v5 = ForegroundStagingWindow::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
    {
      v6 = **(__int64 (__fastcall ***)(ForegroundStagingWindow *, GUID *, _QWORD *))v2;
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v2,
                      &GUID_2e678f79_addb_4142_b6ee_a3c27b456805,
                      a1);
      else
        Interface = v6(v2, &GUID_2e678f79_addb_4142_b6ee_a3c27b456805, a1);
      v5 = Interface;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v2,
        v4);
    else
      ((void (__fastcall *)(ForegroundStagingWindow *))v8)(v2);
  }
  return (unsigned int)v5;
}
