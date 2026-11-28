/*
 * XREFs of ??$Make@VStartShowRecentlyAddedAppsGroup@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartShowRecentlyAddedAppsGroup@Start@SystemSettings@@@12@XZ @ 0x180235A18
 * Callers:
 *     ?CreateInstance@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180236DD0 (-CreateInstance@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@QEAA@XZ @ 0x1802362D4 (--0StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartShowRecentlyAddedAppsGroup>(__int64 *a1)
{
  SystemSettings::Start::StartShowRecentlyAddedAppsGroup *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartShowRecentlyAddedAppsGroup *)operator new(
                                                                   0xC8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartShowRecentlyAddedAppsGroup::StartShowRecentlyAddedAppsGroup(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
