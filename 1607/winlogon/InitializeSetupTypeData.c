/*
 * XREFs of InitializeSetupTypeData @ 0x14002A2BC
 * Callers:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14002A290 (-ShouldSetupExecute@@YAHXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     GetRespecializeFlag @ 0x14002A354 (GetRespecializeFlag.c)
 *     QuerySetupDWORDValue @ 0x14002A54C (QuerySetupDWORDValue.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 */

void InitializeSetupTypeData()
{
  int RespecializeFlag; // eax
  int SetupDWORDValue; // eax
  CMachine *v2; // rcx
  unsigned int Data; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1400902F4 )
    return;
  RespecializeFlag = GetRespecializeFlag();
  Data = 0;
  dword_1400902E8 = RespecializeFlag;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupType", (LPBYTE)&Data);
  if ( !SetupDWORDValue )
    goto LABEL_3;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
      SetupDWORDValue);
LABEL_3:
    v2 = WPP_GLOBAL_Control;
  }
  dword_1400902EC = Data;
  dword_1400902F4 = 1;
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_DD(*((_QWORD *)v2 + 2), 19LL, &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, Data, dword_1400902E8);
}
