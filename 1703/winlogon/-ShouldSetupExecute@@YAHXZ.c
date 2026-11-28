/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x14002A204
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140071278 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     GetRespecializeFlag @ 0x14002A298 (GetRespecializeFlag.c)
 *     QuerySetupDWORDValue @ 0x14002A410 (QuerySetupDWORDValue.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  unsigned int SetupDWORDValue; // eax
  CSession *v2; // rcx
  int v3; // r9d
  unsigned int Data; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( dword_1400976C4 )
    goto LABEL_16;
  dword_1400976B8 = GetRespecializeFlag();
  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupType", (LPBYTE)&Data);
  if ( !SetupDWORDValue )
    goto LABEL_3;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
      SetupDWORDValue);
LABEL_3:
    v2 = WPP_GLOBAL_Control;
  }
  v3 = Data;
  dword_1400976BC = Data;
  dword_1400976C4 = 1;
  if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)v2 + 2), 19LL, &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, Data, dword_1400976B8);
LABEL_16:
    v3 = dword_1400976BC;
  }
  if ( v3 == 1 || v3 == 4 )
    return 1;
  return v0;
}
