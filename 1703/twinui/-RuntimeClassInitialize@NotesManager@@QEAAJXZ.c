/*
 * XREFs of ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18007CBF8
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CA5E0 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039308 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@CAX_NW4ReportingK.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesRS2@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800397F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesRS2@@@wil@@CAX_NW4Reporti.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18007C878 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::RuntimeClassInitialize(NotesManager *this, wil::ReportingKind a2, unsigned __int64 a3)
{
  HRESULT v4; // eax
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  unsigned int v8; // edi
  HRESULT updated; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_StickyNotesRS2>::ReportUsageToService((bool)this, a2, a3);
  this->m_stickyNotesRS2FeaturesEnabled = 1;
  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         (__int64)&prgServices,
         1uLL);
  v8 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x809u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4);
    return v8;
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::ReportUsageToService(v6, v5, v7);
    updated = NotesManager::_UpdateNotesApplicationName(this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x813u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        updated);
    ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_PositionChangingTimerCallback, this, 0LL);
    this->m_positionChangingTimer = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x816u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp");
    return 0LL;
  }
}
