/*
 * XREFs of ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004DC4
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800013A0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180004EB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800056F0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, unsigned int a2, char a3)
{
  int v6; // eax
  bool v7; // zf
  int pdwType; // [rsp+20h] [rbp-38h]
  DWORD v9; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData[5]; // [rsp+44h] [rbp-14h] BYREF
  int pvData; // [rsp+78h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      97LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  v9 = 0;
  pcbData[0] = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          0x10000012u,
          &v9,
          &pvData,
          pcbData) )
  {
    if ( v9 == 4 )
    {
      if ( (unsigned int)pvData > 1 )
        goto LABEL_5;
      v6 = 0;
      v7 = pvData == 1;
    }
    else
    {
      if ( pcbData[0] != 4 || (unsigned __int16)(pvData - 48) > 1u )
        goto LABEL_5;
      v6 = 0;
      v7 = (_WORD)pvData == 49;
    }
    LOBYTE(v6) = v7;
    if ( v6 )
    {
LABEL_10:
      CServiceModule::_StartPenProcessesWorker(this, a2, WTSActive, 0, pdwType, 0);
      goto LABEL_7;
    }
  }
LABEL_5:
  if ( !a3 || !CServiceModule::_DelayStartTabtip(this, a2) )
    goto LABEL_10;
LABEL_7:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      98LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
}
