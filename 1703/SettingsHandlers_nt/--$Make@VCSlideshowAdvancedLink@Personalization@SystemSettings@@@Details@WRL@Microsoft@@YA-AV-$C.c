/*
 * XREFs of ??$Make@VCSlideshowAdvancedLink@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowAdvancedLink@Personalization@SystemSettings@@@12@XZ @ 0x18018947C
 * Callers:
 *     ?CreateInstance@CSlideshowAdvancedLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18018A6F0 (-CreateInstance@CSlideshowAdvancedLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Data.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CSlideshowAdvancedLink@Personalization@SystemSettings@@QEAA@XZ @ 0x180189C6C (--0CSlideshowAdvancedLink@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowAdvancedLink>(__int64 *a1)
{
  SystemSettings::Personalization::CSlideshowAdvancedLink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CSlideshowAdvancedLink *)operator new(
                                                                    0xD0uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CSlideshowAdvancedLink::CSlideshowAdvancedLink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
