/*
 * XREFs of ??$Make@VStartPlacesDocuments@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesDocuments@Start@SystemSettings@@@12@XZ @ 0x180235658
 * Callers:
 *     ?CreateInstance@StartPlacesDocuments@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180236830 (-CreateInstance@StartPlacesDocuments@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0StartPlacesDocuments@Start@SystemSettings@@QEAA@XZ @ 0x180235F14 (--0StartPlacesDocuments@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartPlacesDocuments>(__int64 *a1)
{
  SystemSettings::Start::StartPlacesDocuments *v2; // rax
  __int64 started; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartPlacesDocuments *)operator new(
                                                        0xC8uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartPlacesDocuments::StartPlacesDocuments(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
