/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18002CAF4
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x18002C340 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1802E468C (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804C85F0 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804CBBA4 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x1804CF364 (-Show@AccountActionsUI@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<DirectUI::HWNDElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, ClassInfoPtr) )
      return a1;
  }
  return v1;
}
