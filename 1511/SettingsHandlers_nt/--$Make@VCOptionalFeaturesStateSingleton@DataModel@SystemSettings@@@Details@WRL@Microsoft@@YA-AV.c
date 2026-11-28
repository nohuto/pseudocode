/*
 * XREFs of ??$Make@VCOptionalFeaturesStateSingleton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesStateSingleton@DataModel@SystemSettings@@@12@XZ @ 0x1801BD0F0
 * Callers:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801C2AC8 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BE53C (--0COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesStateSingleton>(
        __int64 *a1)
{
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::COptionalFeaturesStateSingleton *)operator new(
                                                                       0x100uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::COptionalFeaturesStateSingleton(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
