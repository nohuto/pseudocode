/*
 * XREFs of _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile_::_1_::dtor$2 @ 0x1801061B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>((__int64 *)(a2 + 64));
}
