/*
 * XREFs of ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x18001EF28
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18001DF08 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x18029FA10 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x1802D1744 (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

HRESULT __fastcall InputDialPlatformHelpers::SetInputDialAngleParameters(
        tagINTERACTIVECTRL_HAPTICS_MODE mode,
        unsigned int resolution)
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    0x3Cu,
    "SetInputDialAngleParameters: mode=%d, resolution=%d",
    mode,
    resolution);
  if ( (unsigned int)SetInteractiveCtrlRotationAngle(0LL, 0LL, (unsigned int)mode, resolution, 0) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x42u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp");
}
