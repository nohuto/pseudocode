/*
 * XREFs of ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18022D674
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x18022EFB0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     SHELL32_CDBurn_CloseSession @ 0x1802C0A70 (SHELL32_CDBurn_CloseSession.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1802D377C (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x1802D3DA0 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x1802D9A8C (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180334960 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     ?v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ @ 0x1803B2010 (-v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18049B220 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18049B504 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804A9068 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804B38C4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x180542FF4 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall SHTraceSQMCount(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  int v3; // [rsp+20h] [rbp-60h] BYREF
  int v4; // [rsp+24h] [rbp-5Ch] BYREF
  GUID *v5; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v6[2]; // [rsp+38h] [rbp-48h] BYREF
  int *v7; // [rsp+40h] [rbp-40h]
  int v8; // [rsp+48h] [rbp-38h]
  int v9; // [rsp+4Ch] [rbp-34h]
  int *v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  int *v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  int v16; // [rsp+98h] [rbp+18h] BYREF

  v16 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, EventDescriptor) )
  {
    memset_0(v6, 0, 0x38uLL);
    v6[1] = 0;
    v9 = 0;
    v12 = 0;
    v15 = 0;
    v5 = &g_SHSqmGlobalSession;
    v7 = &v16;
    v10 = &v4;
    v13 = &v3;
    v4 = 6;
    v3 = 1;
    v6[0] = 16;
    v8 = 4;
    v11 = 4;
    v14 = 4;
    EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)&v5);
  }
}
