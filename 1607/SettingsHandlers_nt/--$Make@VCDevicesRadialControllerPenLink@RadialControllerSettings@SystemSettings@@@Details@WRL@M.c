/*
 * XREFs of ??$Make@VCDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1802405B8
 * Callers:
 *     ?CreateInstance@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180241820 (-CreateInstance@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@SAJPEBU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180240D3C (--0CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink>(
        __int64 *a1)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *)operator new(
                                                                                      0xD0uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::CDevicesRadialControllerPenLink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
