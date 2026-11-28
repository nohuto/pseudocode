/*
 * XREFs of ?SetDefaultMode@CCHSIMEDataBase@@QEAAJW4CHSIME_DefaultMode@@@Z @ 0x18012FE58
 * Callers:
 *     ?SetSelectedIndex@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116970 (-SetSelectedIndex@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x18012F310 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSIMEDataBase::SetDefaultMode(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 20) )
  {
    if ( a2 <= 1 )
    {
      result = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Default Mode", a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 20) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
