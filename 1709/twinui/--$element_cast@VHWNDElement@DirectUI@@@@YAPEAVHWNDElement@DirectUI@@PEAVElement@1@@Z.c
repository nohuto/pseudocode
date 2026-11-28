/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801B9520
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801BCD0C (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AB380 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AE918 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x1803B1E60 (-Show@AccountActionsUI@@QEAAJXZ.c)
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x18040B520 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DirectUI::HWNDElement *__fastcall element_cast<DirectUI::HWNDElement>(DirectUI::Element *pe)
{
  __int64 v1; // rdi
  DirectUI::IClassInfo *v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
    if ( v3->IsSubclassOf(v3, (DirectUI::IClassInfo *)ClassInfoPtr) )
      return (DirectUI::HWNDElement *)pe;
  }
  return (DirectUI::HWNDElement *)v1;
}
