/*
 * XREFs of ??$Make@VLockScreenScreenTimeoutLink@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenScreenTimeoutLink@Personalization@SystemSettings@@@12@XZ @ 0x180183300
 * Callers:
 *     ?CreateInstance@LockScreenScreenTimeoutLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180183BC0 (-CreateInstance@LockScreenScreenTimeoutLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0LockScreenScreenTimeoutLink@Personalization@SystemSettings@@QEAA@XZ @ 0x1801836C0 (--0LockScreenScreenTimeoutLink@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenScreenTimeoutLink>(
        __int64 *a1)
{
  SystemSettings::Personalization::LockScreenScreenTimeoutLink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenScreenTimeoutLink *)operator new(
                                                                         0xD0uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenScreenTimeoutLink::LockScreenScreenTimeoutLink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
