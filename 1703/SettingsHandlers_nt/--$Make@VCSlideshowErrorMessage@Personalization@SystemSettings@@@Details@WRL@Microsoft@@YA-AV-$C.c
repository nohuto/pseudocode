/*
 * XREFs of ??$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x1801895DC
 * Callers:
 *     ?CreateInstance@CSlideshowErrorMessage@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18018A930 (-CreateInstance@CSlideshowErrorMessage@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Data.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180189DD4 (--0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowErrorMessage>(__int64 *a1)
{
  SystemSettings::Personalization::CSlideshowErrorMessage *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CSlideshowErrorMessage *)operator new(
                                                                    0xE8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CSlideshowErrorMessage::CSlideshowErrorMessage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
