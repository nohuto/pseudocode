/*
 * XREFs of ?get_IsEnabled@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180017CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::get_IsEnabled(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 401);
  return 0LL;
}
