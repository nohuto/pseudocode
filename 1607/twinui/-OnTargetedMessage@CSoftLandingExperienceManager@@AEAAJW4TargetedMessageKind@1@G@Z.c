/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800DC4CC
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x1800DC550 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18036FA10 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(__int64 a1, int a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // eax
  unsigned __int64 v8; // r9
  int CallbackContext; // [rsp+20h] [rbp-28h]
  int CallbackContexta; // [rsp+20h] [rbp-28h]
  int CallbackContextb; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a2 )
  {
    *(_BYTE *)(a1 + 384) = 1;
    if ( *(_QWORD *)(a1 + 328) )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion();
      *(_QWORD *)(a1 + 328) = 0LL;
    }
    v3 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)(a1 + 336),
           WNF_SHEL_SOFTLANDING_PUBLISHED,
           0,
           CSoftLandingExperienceManager::NotificationStateChangedCallback,
           (PVOID)a1,
           0LL,
           0,
           1u);
    v4 = v3 | 0x10000000;
    if ( v3 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)v4,
      CallbackContexta);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)v4,
      CallbackContextb);
    v6 = 331LL;
    goto LABEL_11;
  }
  if ( a2 != 1 )
  {
    v4 = -2147418113;
    v6 = 339LL;
LABEL_11:
    v8 = v4;
    goto LABEL_12;
  }
  v7 = CSoftLandingExperienceManager::OnNewNotification((CSoftLandingExperienceManager *)a1);
  v4 = v7;
  if ( v7 >= 0 )
    return 0LL;
  v8 = (unsigned int)v7;
  v6 = 335LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v8,
    CallbackContext);
  return v4;
}
