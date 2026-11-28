/*
 * XREFs of ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ @ 0x18029F9A0
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004D4A0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialRoutedAway(CInputDialExperienceManager *this)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x440u,
    "RoutedAway");
  v2 = InputDialMenuStateModel::ProcessEvent(*(InputDialMenuStateModel **)&this->_currentUXPosition, (EventType)15, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x443u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2);
  return 0LL;
}
