/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18027A118
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x18026B6C0 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x18027A220 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007499C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18007D648 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18007D918 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x180089F20 (SHChangeNotifyRegisterThread.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1802733A8 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18027783C (-_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802787F4 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x180279A88 (-_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadProc(CCDBurn *this)
{
  unsigned int v2; // esi
  int v3; // edi
  HWND v4; // rcx
  BOOL v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = -2147467259;
  v3 = 0;
  if ( (unsigned int)CCDBurn::_IsBurningNow() )
    goto LABEL_8;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( (unsigned int)CCDBurn::_EnterExclusiveBurning(this) )
  {
    CCDBurn::_RegisterAutoplayCanceller(this);
    v2 = CCDBurn::_ShowWizard(this);
    if ( (int)CCDBurn::_GetBurnHR((IPropertyBag **)this) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 86), L"Auto Close Wizard", &v6, 0);
      if ( v6 )
        SHProcessMessagesUntilEvent(v4, 0LL, 0xBB8u);
    }
    CCDBurn::_UnregisterAutoplayCanceller(this);
    v3 = 1;
    ReleaseMutex(*((HANDLE *)this + 130));
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
  {
LABEL_8:
    SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 86), L"FailSilently", &v6, 0);
    if ( !v6 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
  }
  return v2;
}
