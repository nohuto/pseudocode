/*
 * XREFs of ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z @ 0x18004ED80
 * Callers:
 *     ??$CallSinks@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@Z1@Z @ 0x18001B960 (--$CallSinks@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@-$CEventSource@UIImmersiveSessionId.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 */

__int64 __fastcall XamlLauncherState::OnIdleStateChanged(XamlLauncherState *this, int a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  struct IUnknown *v5; // rdx
  ExperienceManagerUtils *v6; // rcx
  int v7; // eax
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 == 0;
  v5 = (struct IUnknown *)((char *)this - 40);
  v6 = (ExperienceManagerUtils *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v7 = ExperienceManagerUtils::PostToUIThread(v6, v5, (void *)6, a4);
    if ( v7 >= 0 )
      return 0LL;
    v9 = 337LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v7,
      v10);
    return 0LL;
  }
  v7 = ExperienceManagerUtils::PostToUIThread(v6, v5, (void *)1, a4);
  if ( v7 < 0 )
  {
    v9 = 333LL;
    goto LABEL_7;
  }
  return 0LL;
}
