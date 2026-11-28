/*
 * XREFs of ??$Make@VDevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@@12@XZ @ 0x180191E5C
 * Callers:
 *     ?CreateInstance@DevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180193120 (-CreateInstance@DevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@QEAA@XZ @ 0x180192634 (--0DevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp,>(
        __int64 *a1)
{
  SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp *)operator new(
                                                                            0x120uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp::DevicesPenSetSingleClickDesktopApp(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
