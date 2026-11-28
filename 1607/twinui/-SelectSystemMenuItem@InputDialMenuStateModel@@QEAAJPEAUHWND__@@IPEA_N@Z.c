/*
 * XREFs of ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1803A4F1C
 * Callers:
 *     ?SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z @ 0x18039FE00 (-SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8FB4 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1803CA3E8 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D7C50 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SelectSystemMenuItem(
        InputGlobalToolHandler **this,
        HWND a2,
        int a3,
        bool *a4)
{
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int updated; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    384,
    "SelectSystemMenuItem: View window hwnd=0x%08x",
    (_DWORD)a2);
  if ( a3 )
  {
    v8 = a3 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              408,
              "SelectSystemMenuItem: Incorrect system tool option");
            *a4 = 0;
            return 0LL;
          }
          v16 = 5;
        }
        else
        {
          v16 = 0;
        }
      }
      else
      {
        v16 = 4;
      }
    }
    else
    {
      v16 = 2;
    }
  }
  else
  {
    v16 = 1;
  }
  updated = AppCustomizedMenuMap::SelectSystemTool(
              (AppCustomizedMenuMap *)(this + 1),
              a2,
              (const enum InputDialCommon::InputDialMenuGlobalTool *)&v16,
              a4);
  v13 = updated;
  if ( updated >= 0 )
  {
    if ( !*a4 )
      return 0LL;
    updated = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation((InputDialMenuStateModel *)this);
    v13 = updated;
    if ( updated >= 0 )
    {
      updated = InputGlobalToolHandler::SetActiveTool(
                  this[45],
                  (const enum InputDialCommon::InputDialMenuGlobalTool *)&v16,
                  1);
      v13 = updated;
      if ( updated >= 0 )
        return 0LL;
      v14 = 419LL;
    }
    else
    {
      v14 = 418LL;
    }
  }
  else
  {
    v14 = 415LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)updated);
  return v13;
}
