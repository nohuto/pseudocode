/*
 * XREFs of ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18026E808
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18015445C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180270160 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     SHELL32_CDBurn_CloseSession @ 0x18030C360 (SHELL32_CDBurn_CloseSession.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x18031F414 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x18031FA10 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x18036BB8C (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1803842F0 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     ?v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ @ 0x1803C9A80 (-v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804A3AAC (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804A3D7C (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804B0968 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18050E7D0 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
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
    v10 = &v3;
    v13 = &v4;
    v3 = 6;
    v4 = 1;
    v6[0] = 16;
    v8 = 4;
    v11 = 4;
    v14 = 4;
    EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)&v5);
  }
}
