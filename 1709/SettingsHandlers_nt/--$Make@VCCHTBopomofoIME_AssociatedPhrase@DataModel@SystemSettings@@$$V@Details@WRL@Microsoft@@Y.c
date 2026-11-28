/*
 * XREFs of ??$Make@VCCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@@12@XZ @ 0x1800E1534
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F7BAC (-CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9190 (--0CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *v2; // rax
  SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *)operator new(
                                                                        0x110uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x110uLL);
    v4 = SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::CCHTBopomofoIME_AssociatedPhrase(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
