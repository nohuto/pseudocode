/*
 * XREFs of ??$Make@VCExclusionItem@DataModel@SystemSettings@@AEAIPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExclusionItem@DataModel@SystemSettings@@@12@AEAI$$QEAPEBG@Z @ 0x180232EE8
 * Callers:
 *     ?CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@Z @ 0x180233C6C (-CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CExclusionItem@DataModel@SystemSettings@@QEAA@IPEBG@Z @ 0x1802332B8 (--0CExclusionItem@DataModel@SystemSettings@@QEAA@IPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CExclusionItem,unsigned int &,unsigned short const *>(
        __int64 *a1,
        unsigned int *a2,
        const unsigned __int16 **a3)
{
  SystemSettings::DataModel::CExclusionItem *v6; // rax
  __int64 v7; // rdi

  *a1 = 0LL;
  v6 = (SystemSettings::DataModel::CExclusionItem *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = SystemSettings::DataModel::CExclusionItem::CExclusionItem(v6, *a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
