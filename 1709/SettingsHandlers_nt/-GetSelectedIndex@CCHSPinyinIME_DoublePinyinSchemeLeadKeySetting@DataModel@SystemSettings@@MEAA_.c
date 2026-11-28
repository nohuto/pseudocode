/*
 * XREFs of ?GetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@MEAA_KXZ @ 0x180103C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::GetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting *this)
{
  __int16 v1; // cx
  unsigned __int64 result; // rax

  v1 = *(_WORD *)(*((_QWORD *)this + 38) + 340LL);
  result = 0LL;
  while ( v1 != aAeiouv[result] )
  {
    if ( ++result >= 8 )
      return 0LL;
  }
  return result;
}
