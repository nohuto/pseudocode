/*
 * XREFs of ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140071278
 * Callers:
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14006063C (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14002A204 (-ShouldSetupExecute@@YAHXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     CheckForSetupRequiredShutdown @ 0x140070E00 (CheckForSetupRequiredShutdown.c)
 *     DeleteSetupShutdownRequest @ 0x140070F70 (DeleteSetupShutdownRequest.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140071078 (-IsSetupInProgress@@YAHXZ.c)
 *     QuerySetupValueExists @ 0x140071168 (QuerySetupValueExists.c)
 */

void __fastcall SetSetupShutdownAction(int *a1, enum _SHUTDOWN_ACTION *a2)
{
  CSession *v4; // rcx
  unsigned __int16 v5; // dx
  HKEY v6; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)ShouldSetupExecute() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids);
    }
    DeleteSetupShutdownRequest();
    goto LABEL_7;
  }
  if ( dword_1400976BC == 2 )
  {
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_21;
      }
      v5 = 25;
LABEL_20:
      WPP_SF_D(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, *a2);
LABEL_21:
      *a1 = 1;
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  if ( dword_1400976B8 )
  {
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_21;
      }
      v5 = 26;
      goto LABEL_20;
    }
    v7 = 0;
    if ( !(unsigned int)QuerySetupValueExists(v6, &v7) && v7 )
    {
LABEL_7:
      *a1 = 1;
LABEL_25:
      *a2 = ShutdownReboot;
      goto LABEL_26;
    }
LABEL_24:
    *a1 = 0;
    goto LABEL_25;
  }
LABEL_26:
  if ( !*a1 && (unsigned int)IsSetupInProgress() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids);
    }
    *a1 = 1;
    *a2 = ShutdownReboot;
  }
}
