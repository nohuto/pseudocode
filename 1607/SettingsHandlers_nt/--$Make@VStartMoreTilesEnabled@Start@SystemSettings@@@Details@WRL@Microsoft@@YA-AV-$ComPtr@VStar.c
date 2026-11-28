/*
 * XREFs of ??$Make@VStartMoreTilesEnabled@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartMoreTilesEnabled@Start@SystemSettings@@@12@XZ @ 0x1802355F8
 * Callers:
 *     ?CreateInstance@StartMoreTilesEnabled@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1802367A0 (-CreateInstance@StartMoreTilesEnabled@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0StartMoreTilesEnabled@Start@SystemSettings@@QEAA@XZ @ 0x180235EA0 (--0StartMoreTilesEnabled@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartMoreTilesEnabled>(__int64 *a1)
{
  SystemSettings::Start::StartMoreTilesEnabled *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartMoreTilesEnabled *)operator new(
                                                         0xD0uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartMoreTilesEnabled::StartMoreTilesEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
