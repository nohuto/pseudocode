/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *this,
        unsigned __int64 a2)
{
  CCHSPinyinIMEData *v2; // rcx
  unsigned __int64 v3; // rax

  v2 = (CCHSPinyinIMEData *)*((_QWORD *)this + 36);
  v3 = 0LL;
  do
  {
    if ( *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v3) && v3 != *((_DWORD *)v2 + 30) )
      ++a2;
    ++v3;
  }
  while ( v3 <= a2 );
  return CCHSPinyinIMEData::SetOutputCharsetSwitchKey(v2, a2);
}
