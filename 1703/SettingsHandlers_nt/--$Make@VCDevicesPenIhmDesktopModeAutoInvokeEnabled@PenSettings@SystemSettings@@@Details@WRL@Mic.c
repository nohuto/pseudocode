/*
 * XREFs of ??$Make@VCDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@@12@XZ @ 0x1801BE0C8
 * Callers:
 *     ?CreateInstance@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801BEC70 (-CreateInstance@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@SAJPEBUSe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE6E8 (--0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled>(
        __int64 *a1)
{
  SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *)operator new(
                                                                                    0xC8uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::CDevicesPenIhmDesktopModeAutoInvokeEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
