/*
 * XREFs of ??$Make@VCCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@@12@XZ @ 0x1801301A8
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D478 (-CreateInstance@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOption.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ @ 0x180132C44 (--0CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *)operator new(
                                                                        0x118uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::CCHTChangjieIME_DefaultInputMode(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
