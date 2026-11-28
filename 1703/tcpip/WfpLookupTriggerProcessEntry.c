/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1C014ACC4
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014A930 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C01E88A0; result != (_QWORD *)qword_1C01E88A0; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
