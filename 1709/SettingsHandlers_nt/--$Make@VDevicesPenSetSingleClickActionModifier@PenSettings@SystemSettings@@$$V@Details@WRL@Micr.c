/*
 * XREFs of ??$Make@VDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x180191D84
 * Callers:
 *     ?CreateInstance@DevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180193070 (-CreateInstance@DevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@SAJPEBUSettin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801925B4 (--0DevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier,>(
        __int64 *a1)
{
  SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *)operator new(
                                                                                0x120uLL,
                                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::DevicesPenSetSingleClickActionModifier(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
