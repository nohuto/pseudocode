/*
 * XREFs of ?SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z @ 0x180105204
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetProperty@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180158910 (-SetProperty@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUII.c)
 *     ?SetSelectedIndex@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BE10 (-SetSelectedIndex@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B0F0 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetModeKeyAssign(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 96) )
  {
    if ( a2 <= 2 )
    {
      result = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"English Switch Key", a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 96) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
