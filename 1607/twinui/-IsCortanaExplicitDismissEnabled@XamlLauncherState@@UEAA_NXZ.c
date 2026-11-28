/*
 * XREFs of ?IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ @ 0x18004F230
 * Callers:
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800F9AF0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 * Callees:
 *     ?get_IsExplicitDismissEnabled@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x1800F8850 (-get_IsExplicitDismissEnabled@CCortanaExperienceManager@@UEAAJPEAE@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall XamlLauncherState::IsCortanaExplicitDismissEnabled(XamlLauncherState *this)
{
  CCortanaExperienceManager *v1; // rcx
  __int64 (__fastcall *v2)(CCortanaExperienceManager *__hidden, unsigned __int8 *); // rax
  int IsExplicitDismissEnabled; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CCortanaExperienceManager *)*((_QWORD *)this + 8);
  v7 = 0;
  v2 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, unsigned __int8 *))(*(_QWORD *)v1 + 160LL);
  if ( v2 == CCortanaExperienceManager::get_IsExplicitDismissEnabled )
    IsExplicitDismissEnabled = CCortanaExperienceManager::get_IsExplicitDismissEnabled(v1, &v7);
  else
    IsExplicitDismissEnabled = v2(v1, &v7);
  if ( IsExplicitDismissEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C3,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)IsExplicitDismissEnabled,
      v5);
  return v7 != 0;
}
