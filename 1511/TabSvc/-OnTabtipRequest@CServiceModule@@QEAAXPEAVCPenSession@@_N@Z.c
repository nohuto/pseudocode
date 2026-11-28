/*
 * XREFs of ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x1800184D4
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001140 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E74 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::OnTabtipRequest(CServiceModule *this, struct CPenSession *a2, char a3)
{
  const struct CPenProcessInfo *v6; // rdx
  bool v7; // zf
  _DWORD v8[10]; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      105,
      (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnTabtipRequest",
      *((_DWORD *)a2 + 1));
  v6 = (const struct CPenProcessInfo *)*((_QWORD *)this + 68);
  v8[0] = 0;
  v8[3] = 0;
  v8[5] = 0;
  v7 = *((_DWORD *)v6 + 3) == 0;
  v8[4] = 1;
  v8[2] = 1;
  v8[1] = v7;
  CServiceModule::StartPenProcessAsUser((HANDLE *)this, v6, a2, (const struct CPenProcessStartInfo *)v8);
  if ( !a3 )
    SetEvent(*((HANDLE *)a2 + 3));
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      106LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::OnTabtipRequest");
}
