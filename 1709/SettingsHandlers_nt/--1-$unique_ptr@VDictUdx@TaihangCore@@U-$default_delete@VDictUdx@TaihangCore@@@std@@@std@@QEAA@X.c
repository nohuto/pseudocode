/*
 * XREFs of ??1?$unique_ptr@VDictUdx@TaihangCore@@U?$default_delete@VDictUdx@TaihangCore@@@std@@@std@@QEAA@XZ @ 0x1800EC108
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x180105B90 (-HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile_::_1_::dtor$2 @ 0x1801061B0 (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--HandleFile_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile_::_1_::dtor$5 @ 0x1801061C8 (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--HandleFile_--_1_--dtor$5.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801061F0 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile_::_1_::dtor$1 @ 0x1801068B3 (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--HandleFile_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile_::_1_::dtor$6 @ 0x1801068E3 (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--HandleFile_--_1_--dtor$6.c)
 *     _DeleteCHSHistory_::_1_::dtor$1 @ 0x18012E448 (_DeleteCHSHistory_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 120LL))(v1, 1LL);
  return result;
}
