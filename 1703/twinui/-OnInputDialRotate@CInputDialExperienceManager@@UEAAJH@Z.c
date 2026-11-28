/*
 * XREFs of ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z @ 0x18029F920
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004D4A0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialRotate(
        CInputDialExperienceManager *this,
        unsigned int value)
{
  InputDialMenuStateModel *currentUXPosition; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  EventData payload; // [rsp+40h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x3CDu,
    "OnRotate: value=%d",
    value);
  currentUXPosition = (InputDialMenuStateModel *)this->_currentUXPosition;
  payload.stringData = (const wchar_t *)value;
  v5 = InputDialMenuStateModel::ProcessEvent(currentUXPosition, (EventType)6, &payload);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3D0u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5);
  return v6;
}
