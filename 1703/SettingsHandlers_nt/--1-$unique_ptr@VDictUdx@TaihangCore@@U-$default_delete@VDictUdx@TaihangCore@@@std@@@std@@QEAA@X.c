/*
 * XREFs of ??1?$unique_ptr@VDictUdx@TaihangCore@@U?$default_delete@VDictUdx@TaihangCore@@@std@@@std@@QEAA@XZ @ 0x180100010
 * Callers:
 *     _DeleteCHSHistory_::_1_::dtor$1 @ 0x180101F40 (_DeleteCHSHistory_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile_::_1_::dtor$2 @ 0x18014903C (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--HandleFile_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile_::_1_::dtor$5 @ 0x180149076 (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--HandleFile_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile_::_1_::dtor$1 @ 0x1801497FC (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--HandleFile_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile_::_1_::dtor$5 @ 0x18014983F (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--HandleFile_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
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
