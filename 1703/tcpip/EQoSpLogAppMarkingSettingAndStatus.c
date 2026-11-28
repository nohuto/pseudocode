/*
 * XREFs of EQoSpLogAppMarkingSettingAndStatus @ 0x1C0208CE0
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C0208F18 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     Template_q @ 0x1C0134274 (Template_q.c)
 */

int __fastcall EQoSpLogAppMarkingSettingAndStatus(int a1)
{
  int v1; // r9d
  int result; // eax
  const EVENT_DESCRIPTOR *v3; // rdx

  v1 = EQoSpPolicyAppMarkingSetting;
  if ( a1 < 0 )
  {
    result = Microsoft_Windows_EQoSEnableBits;
    if ( (Microsoft_Windows_EQoSEnableBits & 8) == 0 )
      return result;
    v1 = a1;
    v3 = (const EVENT_DESCRIPTOR *)&SettingAppMarkingError;
    return Template_q(Microsoft_Windows_EQoSHandle, v3, 0LL, v1);
  }
  result = EQoSpPolicyAppMarkingSetting + 1;
  if ( (unsigned int)(EQoSpPolicyAppMarkingSetting + 1) <= 2 )
  {
    result = Microsoft_Windows_EQoSEnableBits;
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&AppMarkingSettingInfo;
      return Template_q(Microsoft_Windows_EQoSHandle, v3, 0LL, v1);
    }
  }
  return result;
}
