/*
 * XREFs of ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1802789B8
 * Callers:
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x180272D10 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 *     ?_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x180276F84 (-_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007D9A0 (-Release@CCDBurn@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurn::_ShowWizardOnSeparateThread(CCDBurn *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  _InterlockedIncrement((volatile signed __int32 *)this + 32);
  if ( !SHCreateThread(CCDBurn::_WizardThreadWrapper, this, 8u, 0LL) )
  {
    CCDBurn::Release(this);
    return (unsigned int)-2147467259;
  }
  return v2;
}
