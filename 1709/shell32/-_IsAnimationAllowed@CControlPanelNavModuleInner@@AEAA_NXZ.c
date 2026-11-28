/*
 * XREFs of ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ @ 0x1802C1B4C
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x18017F810 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall CControlPanelNavModuleInner::_IsAnimationAllowed(CControlPanelNavModuleInner *this)
{
  char v1; // bl
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations)
    || SystemParametersInfoW(0x1042u, 0, &pvParam, 0) && !pvParam )
  {
    return 0;
  }
  return v1;
}
