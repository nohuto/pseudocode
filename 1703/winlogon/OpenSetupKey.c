/*
 * XREFs of OpenSetupKey @ 0x14002A3D8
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

__int64 __fastcall OpenSetupKey(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, v2);
  }
  return v2;
}
