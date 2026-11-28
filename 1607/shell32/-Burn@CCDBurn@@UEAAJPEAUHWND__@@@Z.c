/*
 * XREFs of ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x18026B6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x18026D490 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z @ 0x180273C2C (-_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18027A118 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::Burn(CCDBurn *this, HWND a2)
{
  __int64 result; // rax
  unsigned int v4; // edx

  result = CCDBurn::InitNew((CCDBurn *)((char *)this + 16));
  if ( (int)result >= 0 )
  {
    result = CCDBurn::_GetDefaultBurnVolumeName((unsigned __int16 *)this + 38, v4);
    if ( (int)result >= 0 )
      return CCDBurn::_WizardThreadProc((CCDBurn *)((char *)this - 56));
  }
  return result;
}
