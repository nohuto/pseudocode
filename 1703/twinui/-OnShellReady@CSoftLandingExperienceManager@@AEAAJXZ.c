/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18003D648
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18003D6D0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18003D5B4 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnShellReady(CSoftLandingExperienceManager *this)
{
  NTSTATUS v2; // eax
  wil::ReportingKind v3; // edx
  CSoftLandingExperienceManager *v4; // rcx
  unsigned __int64 v5; // r8
  HRESULT v6; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]

  this->_shellReady = 1;
  if ( this->_pWnfSubscription_ShellReady )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    this->_pWnfSubscription_ShellReady = 0LL;
  }
  v2 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)&this->_pWnfSubscription_NewNotification,
         WNF_SHEL_SOFTLANDING_PUBLISHED,
         0,
         CSoftLandingExperienceManager::NotificationStateChangedCallback,
         this,
         0LL,
         0,
         1u);
  v6 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1B0u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v6);
    v8 = 364;
  }
  else
  {
    v6 = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v4, v3, v5);
    if ( v6 >= 0 )
      return 0LL;
    v8 = 365;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v6);
  return (unsigned int)v6;
}
