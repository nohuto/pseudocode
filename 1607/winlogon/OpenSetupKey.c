/*
 * XREFs of OpenSetupKey @ 0x14002A50C
 * Callers:
 *     GetSetupCommandLine @ 0x14002A44C (GetSetupCommandLine.c)
 *     DeleteSetupShutdownRequest @ 0x14006B7FC (DeleteSetupShutdownRequest.c)
 *     QuerySetupValueExists @ 0x14006B974 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x14006B9F4 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x14006BBF8 (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall OpenSetupKey(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, v2);
  }
  return v2;
}
