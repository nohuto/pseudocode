/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *this,
        unsigned __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  __int64 v4; // r8

  v2 = *((_QWORD *)this + 38);
  v3 = 0LL;
  v4 = *(int *)(v2 + 128);
  do
  {
    if ( *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v3) && v3 != v4 )
      ++a2;
    ++v3;
  }
  while ( v3 <= a2 );
  return CCHSPinyinIMEData::SetOutputCharsetSwitchKey(v2, a2, v4);
}
