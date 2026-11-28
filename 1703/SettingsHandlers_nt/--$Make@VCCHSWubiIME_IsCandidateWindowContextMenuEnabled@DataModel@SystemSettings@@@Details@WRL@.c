/*
 * XREFs of ??$Make@VCCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801215B0
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139584 (-CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012A720 (--0CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *v2; // rax
  __int64 IsCandidateWindowContextMenuEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *)operator new(
                                                                                       0xF8uLL,
                                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsCandidateWindowContextMenuEnabled = SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::CCHSWubiIME_IsCandidateWindowContextMenuEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsCandidateWindowContextMenuEnabled;
  }
  return a1;
}
