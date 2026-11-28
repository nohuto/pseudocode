/*
 * XREFs of ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x1800085F4
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001830 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x180007F98 (-IsCredentialReset@@YA_NXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, unsigned int a2, char a3)
{
  bool v6; // zf
  int pdwType; // [rsp+20h] [rbp-38h]
  DWORD v8; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData[5]; // [rsp+44h] [rbp-14h] BYREF
  int pvData; // [rsp+78h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      97LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  v8 = 0;
  pcbData[0] = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          0x10000012u,
          &v8,
          &pvData,
          pcbData) )
  {
    if ( v8 == 4 )
    {
      if ( (unsigned int)pvData > 1 )
        goto LABEL_5;
      v6 = pvData == 1;
    }
    else
    {
      if ( pcbData[0] != 4 || (unsigned __int16)(pvData - 48) > 1u )
        goto LABEL_5;
      v6 = (_WORD)pvData == 49;
    }
    if ( v6 )
    {
LABEL_11:
      CServiceModule::_StartPenProcessesWorker(this, a2, WTSActive, 0, pdwType, 0);
      goto LABEL_8;
    }
  }
LABEL_5:
  if ( IsCredentialReset() || !a3 || !CServiceModule::_DelayStartTabtip(this, a2) )
    goto LABEL_11;
LABEL_8:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      98LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
}
