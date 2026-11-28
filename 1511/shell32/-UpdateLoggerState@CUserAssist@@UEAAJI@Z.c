/*
 * XREFs of ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x1804CEAE0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     UAIsTrackingEnabledInRegistry @ 0x18009052C (UAIsTrackingEnabledInRegistry.c)
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x1804CE720 (-CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 */

__int64 __fastcall CUserAssist::UpdateLoggerState(CUserAssist *this, unsigned int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  bool v7; // si

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_UpdateLoggerState_Start);
  v4 = -2147467259;
  if ( (unsigned int)v3 < 9 )
  {
    v5 = 32 * v3;
    v4 = 0;
    v6 = UAIsTrackingEnabledInRegistry(*(PCWSTR *)((char *)&g_rgUALogInfo + v5 + 16));
    v7 = v6 != 0;
    if ( *((_BYTE *)&g_rgUALogInfo + v5 + 8) != (v6 != 0) )
    {
      if ( !v6 )
        v4 = CUserAssist::CleanUpLogger(this, *(struct _GUID **)((char *)&g_rgUALogInfo + v5));
      *((_BYTE *)&g_rgUALogInfo + v5 + 8) = v7;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_UpdateLoggerState_Stop);
  return v4;
}
