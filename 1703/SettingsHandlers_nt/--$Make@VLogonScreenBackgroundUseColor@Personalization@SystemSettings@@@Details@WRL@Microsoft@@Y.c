/*
 * XREFs of ??$Make@VLogonScreenBackgroundUseColor@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLogonScreenBackgroundUseColor@Personalization@SystemSettings@@@12@XZ @ 0x1801833B0
 * Callers:
 *     ?CreateInstance@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180183CE0 (-CreateInstance@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ @ 0x180183770 (--0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LogonScreenBackgroundUseColor>(
        __int64 *a1)
{
  SystemSettings::Personalization::LogonScreenBackgroundUseColor *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LogonScreenBackgroundUseColor *)operator new(
                                                                           0xC8uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LogonScreenBackgroundUseColor::LogonScreenBackgroundUseColor(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
