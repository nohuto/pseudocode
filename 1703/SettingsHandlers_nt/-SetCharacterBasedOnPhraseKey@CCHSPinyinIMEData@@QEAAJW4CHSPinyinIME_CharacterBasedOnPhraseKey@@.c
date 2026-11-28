/*
 * XREFs of ?SetCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterBasedOnPhraseKey@@@Z @ 0x180104154
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetSelectedIndex@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B8F0 (-SetSelectedIndex@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B0F0 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

__int64 __fastcall CCHSPinyinIMEData::SetCharacterBasedOnPhraseKey(__int64 a1, unsigned int a2)
{
  int v2; // edi
  unsigned int v5; // r8d

  v2 = 0;
  if ( a2 != *(_DWORD *)(a1 + 132) )
  {
    if ( a2 <= 2 )
    {
      if ( a2 == 1 )
      {
        v5 = 3840;
      }
      else
      {
        v5 = 0;
        if ( a2 == 2 )
          v5 = 15;
      }
      v2 = _SetDWORDValueInSubKey(
             L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
             L"CustomizedPagingKey",
             v5);
      if ( v2 >= 0 )
      {
        v2 = _SetDWORDValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Character input based on a phrase",
               a2);
        if ( v2 < 0 )
          _SetDWORDValueInSubKey(
            L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
            L"CustomizedPagingKey",
            0);
        else
          *(_DWORD *)(a1 + 132) = a2;
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v2;
}
