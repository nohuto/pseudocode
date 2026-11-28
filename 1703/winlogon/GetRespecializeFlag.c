/*
 * XREFs of GetRespecializeFlag @ 0x14002A298
 * Callers:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14002A204 (-ShouldSetupExecute@@YAHXZ.c)
 * Callees:
 *     QuerySetupDWORDValue @ 0x14002A410 (QuerySetupDWORDValue.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 GetRespecializeFlag()
{
  unsigned int v0; // ebx
  unsigned int SetupDWORDValue; // eax
  int Data; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"Respecialize", (LPBYTE)&Data);
  if ( SetupDWORDValue
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13LL,
      &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
      SetupDWORDValue);
  }
  LOBYTE(v0) = Data != 0;
  return v0;
}
