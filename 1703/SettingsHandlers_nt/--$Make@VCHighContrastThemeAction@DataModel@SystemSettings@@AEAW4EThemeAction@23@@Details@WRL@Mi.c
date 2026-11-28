/*
 * XREFs of ??$Make@VCHighContrastThemeAction@DataModel@SystemSettings@@AEAW4EThemeAction@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastThemeAction@DataModel@SystemSettings@@@12@AEAW4EThemeAction@DataModel@SystemSettings@@@Z @ 0x180074BD4
 * Callers:
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x1800759B8 (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@W4EThemeAction@12@@Z @ 0x180074E00 (--0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@W4EThemeAction@12@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastThemeAction,enum SystemSettings::DataModel::EThemeAction &>(
        __int64 *a1,
        unsigned int *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::DataModel::CHighContrastThemeAction::CHighContrastThemeAction(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
