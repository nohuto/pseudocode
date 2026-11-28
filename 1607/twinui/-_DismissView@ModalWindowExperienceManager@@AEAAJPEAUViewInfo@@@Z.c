/*
 * XREFs of ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x180414C90
 * Callers:
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180414DD8 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180414ED0 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x18040C45C (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x180411374 (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?Remove@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJUEventRegistrationToken@@@Z @ 0x180411A20 (-Remove@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperie.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18041598C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_DismissView(ModalWindowExperienceManager *this, struct ViewInfo *a2)
{
  char *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  ModalExperienceDialog *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing View",
    (unsigned __int64 *)a2 + 4);
  if ( *((_QWORD *)a2 + 1) )
  {
    v4 = this ? (char *)this + 96 : 0LL;
    v5 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v4, a2, 3LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 1000LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  v5 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Remove(
         *((_QWORD *)a2 + 8),
         *((struct IUnknown **)a2 + 4));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1003LL;
    goto LABEL_7;
  }
  v9 = (ModalExperienceDialog *)*((_QWORD *)a2 + 7);
  if ( v9 )
    ModalExperienceDialog::OnDismissed(v9);
  v10 = *((_QWORD *)a2 + 6);
  if ( v10 )
  {
    *((_QWORD *)a2 + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( *((_QWORD *)a2 + 1) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 32LL))(*((_QWORD *)this + 43));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3F5,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( !*(_QWORD *)a2 )
    return 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a2 + 120LL))(*(_QWORD *)a2, 0LL);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3FA,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
