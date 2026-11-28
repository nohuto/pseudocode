/*
 * XREFs of ??$Make@VCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@@12@XZ @ 0x1801B22F4
 * Callers:
 *     ?CreateInstance@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B44A0 (-CreateInstance@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@D.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B2F18 (--0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadRightClickZoneEnabled>(
        __int64 *a1)
{
  SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *)operator new(
                                                                       0xF0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::CInputTouchPadRightClickZoneEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
