/*
 * XREFs of ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ACCB8
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AE590 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     SHELL32_CDBurn_CloseSession @ 0x180260380 (SHELL32_CDBurn_CloseSession.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1802747D4 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x180274DE0 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x1802D6B94 (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1802EEAB0 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     ?v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ @ 0x180336D80 (-v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804133FC (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804136BC (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F6E4 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18043AE38 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x1804918C8 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall SHTraceSQMCount(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  int v3; // [rsp+20h] [rbp-19h] BYREF
  int v4; // [rsp+24h] [rbp-15h] BYREF
  GUID *v5; // [rsp+30h] [rbp-9h] BYREF
  _DWORD v6[2]; // [rsp+38h] [rbp-1h] BYREF
  int *v7; // [rsp+40h] [rbp+7h]
  int v8; // [rsp+48h] [rbp+Fh]
  int v9; // [rsp+4Ch] [rbp+13h]
  int *v10; // [rsp+50h] [rbp+17h]
  int v11; // [rsp+58h] [rbp+1Fh]
  int v12; // [rsp+5Ch] [rbp+23h]
  int *v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+6Ch] [rbp+33h]
  int v16; // [rsp+A8h] [rbp+6Fh] BYREF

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
