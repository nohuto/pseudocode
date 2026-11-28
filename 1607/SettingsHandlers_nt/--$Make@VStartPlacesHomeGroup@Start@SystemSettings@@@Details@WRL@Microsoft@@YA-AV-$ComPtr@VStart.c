/*
 * XREFs of ??$Make@VStartPlacesHomeGroup@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesHomeGroup@Start@SystemSettings@@@12@XZ @ 0x180235778
 * Callers:
 *     ?CreateInstance@StartPlacesHomeGroup@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1802369E0 (-CreateInstance@StartPlacesHomeGroup@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0StartPlacesHomeGroup@Start@SystemSettings@@QEAA@XZ @ 0x180236034 (--0StartPlacesHomeGroup@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartPlacesHomeGroup>(__int64 *a1)
{
  SystemSettings::Start::StartPlacesHomeGroup *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartPlacesHomeGroup *)operator new(
                                                        0xC8uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartPlacesHomeGroup::StartPlacesHomeGroup(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
