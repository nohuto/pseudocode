/*
 * XREFs of ?SetWidthKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_WidthKeyAssign@@@Z @ 0x180131BAC
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801140B0 (-SetProperty@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetWidthKeyAssign(__int64 a1, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 108) )
  {
    if ( a2 <= 1 )
    {
      result = _SetDWORDValueInSubKey(
                 L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                 L"EnableFullHalfWidthSwitchKey",
                 a2);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 108) = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
