/*
 * XREFs of ??$Make@VCCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@@12@XZ @ 0x1801206FC
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801388B8 (-CreateInstance@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@QEAA@XZ @ 0x180129AB0 (--0CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName *)operator new(
                                                                           0x148uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::CCHSWubiIME_CandidateWindowFontName(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
