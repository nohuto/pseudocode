/*
 * XREFs of ??$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEBUtagEXCLUSION_ITEM@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveExclusion@DataModel@SystemSettings@@@12@AEAIAEBUtagEXCLUSION_ITEM@@@Z @ 0x1801FB8C4
 * Callers:
 *     ?CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@Z @ 0x1801FC644 (-CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRemoveExclusion@DataModel@SystemSettings@@QEAA@IAEBUtagEXCLUSION_ITEM@@@Z @ 0x1801FBDF4 (--0CRemoveExclusion@DataModel@SystemSettings@@QEAA@IAEBUtagEXCLUSION_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveExclusion,unsigned int &,tagEXCLUSION_ITEM const &>(
        __int64 *a1,
        unsigned int *a2,
        const struct tagEXCLUSION_ITEM *a3)
{
  SystemSettings::DataModel::CRemoveExclusion *v6; // rax
  __int64 v7; // rbp

  *a1 = 0LL;
  v6 = (SystemSettings::DataModel::CRemoveExclusion *)operator new(
                                                        0x120uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = SystemSettings::DataModel::CRemoveExclusion::CRemoveExclusion(v6, *a2, a3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
