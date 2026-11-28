/*
 * XREFs of ?SetPunctuationKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PunctuationKeyAssign@@@Z @ 0x180131694
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180113FE0 (-SetProperty@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetPunctuationKeyAssign(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 112) )
  {
    if ( a2 <= 1 )
    {
      result = _SetDWORDValueInSubKey(
                 L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                 L"EnableChineseEnglishPunctuationSwitch",
                 a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 112) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
