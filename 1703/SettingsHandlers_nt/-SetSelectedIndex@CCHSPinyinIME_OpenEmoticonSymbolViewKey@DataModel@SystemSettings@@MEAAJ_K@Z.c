/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *this,
        unsigned __int64 a2)
{
  CCHSPinyinIMEData *v2; // rcx
  unsigned __int64 v3; // rax

  v2 = (CCHSPinyinIMEData *)*((_QWORD *)this + 36);
  v3 = 0LL;
  do
  {
    if ( *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v3) && v3 != *((_DWORD *)v2 + 32) )
      ++a2;
    ++v3;
  }
  while ( v3 <= a2 );
  return CCHSPinyinIMEData::SetOpenEmoticonSymbolViewKey(v2, a2);
}
