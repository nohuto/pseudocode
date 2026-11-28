/*
 * XREFs of ??$Make@VLockScreenStatusSlot@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusSlot@Personalization@SystemSettings@@@12@XZ @ 0x18018C174
 * Callers:
 *     ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x18018CA9C (-CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppL.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ @ 0x18018C610 (--0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusSlot>(__int64 *a1)
{
  SystemSettings::Personalization::LockScreenStatusSlot *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenStatusSlot *)operator new(
                                                                  0xF0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenStatusSlot::LockScreenStatusSlot(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
