/*
 * XREFs of ??$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEBUtagEXCLUSION_ITEM@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveExclusion@DataModel@SystemSettings@@@12@AEAIAEBUtagEXCLUSION_ITEM@@@Z @ 0x1802330D4
 * Callers:
 *     ?CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@Z @ 0x180233C6C (-CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CRemoveExclusion@DataModel@SystemSettings@@QEAA@IAEBUtagEXCLUSION_ITEM@@@Z @ 0x1802334E0 (--0CRemoveExclusion@DataModel@SystemSettings@@QEAA@IAEBUtagEXCLUSION_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveExclusion,unsigned int &,tagEXCLUSION_ITEM const &>(
        __int64 *a1,
        unsigned int *a2,
        const struct tagEXCLUSION_ITEM *a3)
{
  SystemSettings::DataModel::CRemoveExclusion *v6; // rax
  __int64 v7; // rdi

  *a1 = 0LL;
  v6 = (SystemSettings::DataModel::CRemoveExclusion *)operator new(
                                                        0x130uLL,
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
