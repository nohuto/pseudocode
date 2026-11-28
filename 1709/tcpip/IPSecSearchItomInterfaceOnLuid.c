/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x1C000BCEC
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00024D0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C000A9A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C000BBDC (IPSecResumeOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C000D4C0 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00A15F0 (IPSecPauseOffloadOnInterface.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0230474 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IPSecSearchItomInterfaceOnLuid(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx

  result = (__int64 *)gIPSecItomIfDb;
  if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
    return 0LL;
  v2 = *a1;
  while ( result[6] != v2 )
  {
    result = (__int64 *)*result;
    if ( result == &gIPSecItomIfDb )
      return 0LL;
  }
  return result;
}
