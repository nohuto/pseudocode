/*
 * XREFs of ??$Make@VCCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@@12@XZ @ 0x180121FD0
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180139D64 (-CreateInstance@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@QEAA@XZ @ 0x18012AC00 (--0CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder *)operator new(
                                                                  0x128uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder::CCHSWubiIME_PinyinMixOrder(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
