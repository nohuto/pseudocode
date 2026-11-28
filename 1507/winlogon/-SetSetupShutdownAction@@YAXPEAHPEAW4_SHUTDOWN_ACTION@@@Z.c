/*
 * XREFs of ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400584A4
 * Callers:
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140047F48 (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x1400103C8 (-ShouldSetupExecute@@YAHXZ.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     sub_140058074 @ 0x140058074 (sub_140058074.c)
 *     sub_140058210 @ 0x140058210 (sub_140058210.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x14005828C (-IsSetupInProgress@@YAHXZ.c)
 *     sub_140058388 @ 0x140058388 (sub_140058388.c)
 */

void __fastcall SetSetupShutdownAction(int *a1, enum _SHUTDOWN_ACTION *a2)
{
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  HKEY v6; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)ShouldSetupExecute() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids);
    }
    sub_140058210();
    goto LABEL_7;
  }
  if ( dword_1400785E0 == 2 )
  {
    if ( (unsigned int)sub_140058074((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_21;
      }
      v5 = 24;
LABEL_20:
      WPP_SF_D(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, *a2);
LABEL_21:
      *a1 = 1;
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  if ( dword_1400785E4 )
  {
    if ( (unsigned int)sub_140058074((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_21;
      }
      v5 = 25;
      goto LABEL_20;
    }
    v7 = 0;
    if ( !(unsigned int)sub_140058388(v6, &v7) && v7 )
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids);
    }
    *a1 = 1;
    *a2 = ShutdownReboot;
  }
}
