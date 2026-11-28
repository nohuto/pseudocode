/*
 * XREFs of ?SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x18012FA54
 * Callers:
 *     ?SetValue@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117370 (-SetValue@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x18012F310 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSIMEDataBase::SetCandidateWindowContextMenuEnabled(CCHSIMEDataBase *this, char a2)
{
  int result; // eax
  unsigned int v5; // r8d

  result = 0;
  if ( a2 != *((_BYTE *)this + 29) )
  {
    if ( a2 )
      v5 = *((_DWORD *)this + 4);
    else
      v5 = 0;
    result = _SetDWORDValueInSubKey(*((const unsigned __int16 **)this + 1), L"ContextMenuFlags", v5);
    if ( result >= 0 )
      *((_BYTE *)this + 29) = a2;
  }
  return result;
}
