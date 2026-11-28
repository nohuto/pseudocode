/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x1C008C960
 * Callers:
 *     FlStatus @ 0x1C008BB20 (FlStatus.c)
 * Callees:
 *     <none>
 */

char __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  char result; // al

  result = 1;
  if ( !a1[1] || *a1 != 0xA7 )
    return 0;
  return result;
}
