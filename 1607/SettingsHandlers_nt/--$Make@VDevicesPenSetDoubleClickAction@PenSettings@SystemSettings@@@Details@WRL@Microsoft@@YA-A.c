/*
 * XREFs of ??$Make@VDevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@@12@XZ @ 0x1801BED9C
 * Callers:
 *     ?CreateInstance@DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801C10A0 (-CreateInstance@DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C0414 (--0DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::DevicesPenSetDoubleClickAction>(
        __int64 *a1)
{
  SystemSettings::PenSettings::DevicesPenSetDoubleClickAction *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::DevicesPenSetDoubleClickAction *)operator new(
                                                                        0xD8uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::DevicesPenSetDoubleClickAction::DevicesPenSetDoubleClickAction(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
