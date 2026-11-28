/*
 * XREFs of ?ClosePluginWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1804111F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClosePluginAppView@SttExperienceManager@@AEAAJXZ @ 0x180411154 (-ClosePluginAppView@SttExperienceManager@@AEAAJXZ.c)
 */

void __fastcall SttExperienceManager::ClosePluginWindowTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        SttExperienceManager *context,
        _TP_TIMER *a3)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( context )
  {
    v3 = SttExperienceManager::ClosePluginAppView(context);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x233u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v3);
  }
}
