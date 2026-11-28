/*
 * XREFs of ??$Make@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x1801B9C38
 * Callers:
 *     ?CreateInstance@DevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801BB410 (-CreateInstance@DevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA91C (--0DevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::DevicesPenSetLongPressActionModifier>(
        __int64 *a1)
{
  SystemSettings::PenSettings::DevicesPenSetLongPressActionModifier *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::DevicesPenSetLongPressActionModifier *)operator new(
                                                                              0x110uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::DevicesPenSetLongPressActionModifier::DevicesPenSetLongPressActionModifier(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
