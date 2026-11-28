/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803F7094
 * Callers:
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803F818C (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x1803F7490 (--0DevicesCharmProjectionManager@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager>(
        IDevicesCharmProjectionManager **ppvObject)
{
  DevicesCharmProjectionManager *v1; // rax
  __int64 (__fastcall ***v2)(_QWORD, GUID *, IDevicesCharmProjectionManager ***); // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, IDevicesCharmProjectionManager ***); // rbx
  unsigned int v4; // edi

  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0LL;
  v1 = (DevicesCharmProjectionManager *)operator new(0x70uLL, &std::nothrow);
  if ( v1 )
  {
    DevicesCharmProjectionManager::DevicesCharmProjectionManager(v1);
    v3 = v2;
    v4 = (**v2)(
           v2,
           &GUID_1d81f0a7_cd3a_48ea_8865_b405c773e280,
           &DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IDevicesCharmProjectionManager ***)))(*v3)[2])(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
