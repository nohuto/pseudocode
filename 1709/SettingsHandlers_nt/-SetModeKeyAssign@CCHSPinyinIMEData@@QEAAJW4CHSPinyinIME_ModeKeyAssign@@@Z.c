/*
 * XREFs of ?SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z @ 0x180130BEC
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180113F00 (-SetProperty@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUII.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetModeKeyAssign(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 104) )
  {
    if ( a2 <= 2 )
    {
      result = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"English Switch Key", a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 104) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
