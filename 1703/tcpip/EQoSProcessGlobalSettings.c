/*
 * XREFs of EQoSProcessGlobalSettings @ 0x1C0208C90
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0154358 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     EQoSpProcessAppMarkingSettings @ 0x1C0208F18 (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C0208FD0 (EQoSpProcessTcpAutoTuningSettings.c)
 */

__int64 __fastcall EQoSProcessGlobalSettings(char a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // eax
  int v4; // eax

  v1 = 0;
  v2 = a1 & 1;
  if ( (a1 & 1) == 0 || EQoSpPolicyTcpAutoTuningSetting == -1 )
  {
    v3 = EQoSpProcessTcpAutoTuningSettings();
    if ( v3 < 0 )
      v1 = v3;
  }
  if ( !v2 || EQoSpPolicyAppMarkingSetting == -2 )
  {
    v4 = EQoSpProcessAppMarkingSettings();
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  return v1;
}
