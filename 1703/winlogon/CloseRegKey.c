/*
 * XREFs of CloseRegKey @ 0x14002A3B8
 * Callers:
 *     ?IsSetupAvailable@@YAHXZ @ 0x14002A2E8 (-IsSetupAvailable@@YAHXZ.c)
 *     DeleteSetupShutdownRequest @ 0x140070F70 (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x140070FE4 (GetSetupCommandLine.c)
 *     QuerySetupValueExists @ 0x140071168 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x1400711E4 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x1400713D8 (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, v1);
  }
  return v1;
}
