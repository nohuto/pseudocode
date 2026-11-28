/*
 * XREFs of ??$Make@VStartStoreMFUApps@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartStoreMFUApps@Start@SystemSettings@@@12@XZ @ 0x180235B38
 * Callers:
 *     ?CreateInstance@StartStoreMFUApps@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180236F80 (-CreateInstance@StartStoreMFUApps@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0StartStoreMFUApps@Start@SystemSettings@@QEAA@XZ @ 0x180236404 (--0StartStoreMFUApps@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartStoreMFUApps>(__int64 *a1)
{
  SystemSettings::Start::StartStoreMFUApps *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartStoreMFUApps *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartStoreMFUApps::StartStoreMFUApps(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
