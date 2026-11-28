/*
 * XREFs of ??$Make@VCurrentThemeLabel@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCurrentThemeLabel@Personalization@SystemSettings@@@12@XZ @ 0x1801910C0
 * Callers:
 *     ?CreateInstance@CurrentThemeLabel@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180191EB0 (-CreateInstance@CurrentThemeLabel@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ @ 0x18019156C (--0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CurrentThemeLabel>(__int64 *a1)
{
  SystemSettings::Personalization::CurrentThemeLabel *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CurrentThemeLabel *)operator new(
                                                               0xE8uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CurrentThemeLabel::CurrentThemeLabel(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
