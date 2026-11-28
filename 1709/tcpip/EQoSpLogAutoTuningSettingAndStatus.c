/*
 * XREFs of EQoSpLogAutoTuningSettingAndStatus @ 0x1C021BFEC
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C021C280 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     McTemplateK0q @ 0x1C013B110 (McTemplateK0q.c)
 */

int __fastcall EQoSpLogAutoTuningSettingAndStatus(int a1)
{
  int v1; // r9d
  int result; // eax
  const EVENT_DESCRIPTOR *v3; // rdx

  v1 = EQoSpPolicyTcpAutoTuningSetting;
  if ( a1 < 0 )
  {
    result = Microsoft_Windows_EQoSEnableBits;
    if ( (Microsoft_Windows_EQoSEnableBits & 8) == 0 )
      return result;
    v1 = a1;
    v3 = (const EVENT_DESCRIPTOR *)&SettingTcpAutotuningError;
    return McTemplateK0q(&EQOS_EVENT_PROVIDER_Context, v3, 0LL, v1);
  }
  if ( EQoSpPolicyTcpAutoTuningSetting == -2 || (unsigned int)EQoSpPolicyTcpAutoTuningSetting <= 3 )
  {
    result = Microsoft_Windows_EQoSEnableBits;
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&TcpAutotuningLevelInfo;
      return McTemplateK0q(&EQOS_EVENT_PROVIDER_Context, v3, 0LL, v1);
    }
  }
  return result;
}
