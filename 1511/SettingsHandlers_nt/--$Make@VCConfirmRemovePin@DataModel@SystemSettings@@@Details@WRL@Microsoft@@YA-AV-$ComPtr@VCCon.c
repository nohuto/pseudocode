/*
 * XREFs of ??$Make@VCConfirmRemovePin@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConfirmRemovePin@DataModel@SystemSettings@@@12@XZ @ 0x1801D0EA0
 * Callers:
 *     ?CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1801D81B4 (-CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConfirmRemovePin@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D33A4 (--0CConfirmRemovePin@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConfirmRemovePin>(__int64 *a1)
{
  SystemSettings::DataModel::CConfirmRemovePin *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CConfirmRemovePin *)operator new(
                                                         0x110uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CConfirmRemovePin::CConfirmRemovePin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
