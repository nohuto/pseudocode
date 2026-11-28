/*
 * XREFs of ??$Make@VCInputTouchEnableVisualFeedback@Input@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchEnableVisualFeedback@Input@SystemSettings@@@12@XZ @ 0x1801B6900
 * Callers:
 *     ?CreateInstance@CInputTouchEnableVisualFeedback@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B6A60 (-CreateInstance@CInputTouchEnableVisualFeedback@Input@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchEnableVisualFeedback@Input@SystemSettings@@QEAA@XZ @ 0x1801B69B0 (--0CInputTouchEnableVisualFeedback@Input@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchEnableVisualFeedback>(__int64 *a1)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedback *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchEnableVisualFeedback *)operator new(
                                                                   0xC8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchEnableVisualFeedback::CInputTouchEnableVisualFeedback(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
