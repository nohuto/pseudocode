/*
 * XREFs of ??$Make@VCDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@@12@XZ @ 0x1801BE178
 * Callers:
 *     ?CreateInstance@CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801BED90 (-CreateInstance@CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@SAJPEBU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE798 (--0CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition>(
        __int64 *a1)
{
  SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition *)operator new(
                                                                                      0xD0uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition::CDevicesPenPersonalizeHandwritingRecognition(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
