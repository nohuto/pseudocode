/*
 * XREFs of _lambda_c6f5edad736301aadd2a5a02c28c2095_::operator() @ 0x18040E56C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_c6f5edad736301aadd2a5a02c28c2095_@@@details@wil@@QEAA@XZ @ 0x18040DBDC (--1-$ScopeExitFn@V_lambda_c6f5edad736301aadd2a5a02c28c2095_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ @ 0x18041080C (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180413F14 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180414ED0 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18041598C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

void __fastcall lambda_c6f5edad736301aadd2a5a02c28c2095_::operator()(_QWORD **a1)
{
  int v2; // eax
  __int64 v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  ModalExperienceManagerTelemetry *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 120LL))(**a1, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x542,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  v3 = *a1[1];
  if ( v3 )
  {
    v4 = a1[2];
    v5 = v4 ? (__int64)(v4 + 12) : 0LL;
    v6 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v5, v3, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x548,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( ModalExperienceManagerTelemetry::IsEnabled() )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v7, L"ViewCreated handling failed. Dismissing view.");
  }
  v8 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
         (ModalWindowExperienceManager *)a1[2],
         *(struct EventRegistrationToken *)a1[3]);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x54B,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
}
