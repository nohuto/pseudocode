/*
 * XREFs of ??$Make@VCCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013F6B8
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157988 (-CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801445A0 (--0CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled>(__int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled *v2; // rax
  __int64 IsHKSCSEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled *)operator new(
                                                                   0xF8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsHKSCSEnabled = SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled::CCHTQuickIME_IsHKSCSEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsHKSCSEnabled;
  }
  return a1;
}
