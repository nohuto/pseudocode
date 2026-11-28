/*
 * XREFs of ??$Make@VStartPlacesFileExplorer@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesFileExplorer@Start@SystemSettings@@@12@XZ @ 0x180235718
 * Callers:
 *     ?CreateInstance@StartPlacesFileExplorer@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180236950 (-CreateInstance@StartPlacesFileExplorer@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0StartPlacesFileExplorer@Start@SystemSettings@@QEAA@XZ @ 0x180235FD4 (--0StartPlacesFileExplorer@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartPlacesFileExplorer>(__int64 *a1)
{
  SystemSettings::Start::StartPlacesFileExplorer *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartPlacesFileExplorer *)operator new(
                                                           0xC8uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartPlacesFileExplorer::StartPlacesFileExplorer(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
