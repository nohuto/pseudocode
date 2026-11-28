/*
 * XREFs of ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1803D8FA8
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D7C50 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x1803A95BC (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D7724 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_UpdateInputDialAngleParameters(_QWORD *a1, int a2)
{
  int v3; // edx
  __int64 v4; // rbx
  const WCHAR *v5; // rcx
  int GlobalToolActions; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v12; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( !v3 )
      return 0LL;
    if ( v3 == 1 )
    {
      v5 = (const WCHAR *)(a1 + 16);
      v12 = 0;
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v5 = *(const WCHAR **)v5;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v5, 2, &v12, 0, 0LL);
      v7 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x290,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)GlobalToolActions);
        return v7;
      }
      if ( !v12 )
        return 0LL;
      v4 = *a1;
    }
    else
    {
      v4 = *a1;
    }
  }
  else
  {
    v4 = a1[1];
  }
  v9 = InputDialPlatformHelpers::SetInputDialAngleParameters(v4, HIDWORD(v4));
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  a1[15] = v4;
  return 0LL;
}
