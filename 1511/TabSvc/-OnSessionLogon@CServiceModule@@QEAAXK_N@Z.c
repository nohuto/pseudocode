/*
 * XREFs of ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180005090
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001520 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800051C0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005A10 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 */

void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, unsigned int a2, char a3)
{
  int phkResult; // [rsp+20h] [rbp-48h]
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-24h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-20h] BYREF
  int pvData; // [rsp+88h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      97LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  pvData = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE", 0, 1u, &hkey) )
  {
    pcbData = 4;
    if ( !RegGetValueW(hkey, 0LL, L"LaunchUserOOBE", 0x10u, &pdwType, &pvData, &pcbData)
      && (pdwType != 4 || pcbData != 4) )
    {
      pvData = 0;
    }
    RegCloseKey(hkey);
  }
  if ( pvData || !a3 || !CServiceModule::_DelayStartTabtip(this, a2) )
    CServiceModule::_StartPenProcessesWorker(this, a2, WTSActive, 0, phkResult, 0);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      98LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
}
