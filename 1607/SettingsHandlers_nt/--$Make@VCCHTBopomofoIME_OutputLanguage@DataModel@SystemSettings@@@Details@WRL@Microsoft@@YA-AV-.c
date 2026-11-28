/*
 * XREFs of ??$Make@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@@12@XZ @ 0x18013ECC0
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180156AF8 (-CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@QEAA@XZ @ 0x180143E34 (--0CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *)operator new(
                                                                      0x128uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::CCHTBopomofoIME_OutputLanguage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
