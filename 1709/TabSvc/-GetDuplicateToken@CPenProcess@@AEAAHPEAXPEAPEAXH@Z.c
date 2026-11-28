/*
 * XREFs of ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x1800071F4
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     LUASetUIAToken @ 0x180007500 (LUASetUIAToken.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

__int64 __fastcall CPenProcess::GetDuplicateToken(CPenProcess *this, void *a2, void **phNewToken, int a4)
{
  int v7; // eax
  int v9; // edx
  CServiceModule *v10; // rcx

  if ( !DuplicateTokenEx(a2, 0x18Bu, 0LL, SecurityImpersonation, TokenPrimary, phNewToken) )
  {
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      return 0LL;
    LOBYTE(v7) = GetLastError();
    v9 = 12;
LABEL_13:
    v10 = WPP_GLOBAL_Control;
LABEL_14:
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      v9,
      (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::GetDuplicateToken",
      v7);
    return 0LL;
  }
  if ( a4 && !SetTokenInformation(*phNewToken, TokenSessionId, (char *)this + 32, 4u) )
  {
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      return 0LL;
    LOBYTE(v7) = GetLastError();
    v9 = 13;
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_88f894d31f3534095e012eec67424306_Traceguids,
      "PENSERVICE_CPenProcess::GetDuplicateToken");
  v7 = LUASetUIAToken(*phNewToken);
  if ( !v7 )
    return 1LL;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v9 = 15;
    goto LABEL_14;
  }
  return 0LL;
}
