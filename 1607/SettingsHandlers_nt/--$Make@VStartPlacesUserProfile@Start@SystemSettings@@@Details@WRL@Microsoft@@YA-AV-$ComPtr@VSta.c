/*
 * XREFs of ??$Make@VStartPlacesUserProfile@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesUserProfile@Start@SystemSettings@@@12@XZ @ 0x180235958
 * Callers:
 *     ?CreateInstance@StartPlacesUserProfile@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180236CB0 (-CreateInstance@StartPlacesUserProfile@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0StartPlacesUserProfile@Start@SystemSettings@@QEAA@XZ @ 0x180236214 (--0StartPlacesUserProfile@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartPlacesUserProfile>(__int64 *a1)
{
  SystemSettings::Start::StartPlacesUserProfile *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartPlacesUserProfile *)operator new(
                                                          0xC8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartPlacesUserProfile::StartPlacesUserProfile(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
