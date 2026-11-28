/*
 * XREFs of ??$Make@VCLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@@12@XZ @ 0x1800F3940
 * Callers:
 *     ?CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7740 (-CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5234 (--0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion>(
        __int64 a1)
{
  SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *)operator new(
                                                                              0x120uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CLanguageHandWritingCHStoCHTConversion(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
