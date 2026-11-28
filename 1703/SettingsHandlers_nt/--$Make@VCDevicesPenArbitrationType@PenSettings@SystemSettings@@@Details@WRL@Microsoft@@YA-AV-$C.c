/*
 * XREFs of ??$Make@VCDevicesPenArbitrationType@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesPenArbitrationType@PenSettings@SystemSettings@@@12@XZ @ 0x1801BDF68
 * Callers:
 *     ?CreateInstance@CDevicesPenArbitrationType@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801BEA30 (-CreateInstance@CDevicesPenArbitrationType@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@Data.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesPenArbitrationType@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE588 (--0CDevicesPenArbitrationType@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::CDevicesPenArbitrationType>(__int64 *a1)
{
  SystemSettings::PenSettings::CDevicesPenArbitrationType *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::CDevicesPenArbitrationType *)operator new(
                                                                    0xC8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::CDevicesPenArbitrationType::CDevicesPenArbitrationType(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
