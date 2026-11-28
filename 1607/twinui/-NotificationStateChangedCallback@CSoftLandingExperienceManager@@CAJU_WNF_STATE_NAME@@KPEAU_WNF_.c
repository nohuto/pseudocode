/*
 * XREFs of ?NotificationStateChangedCallback@CSoftLandingExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18036F650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x1801A0E84 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::NotificationStateChangedCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CSoftLandingExperienceManager::PostTargetedMessage(a4, 1u, a3, (__int64)a4);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
