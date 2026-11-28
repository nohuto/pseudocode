/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x1C0090F08
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090A0C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C0090D10 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0090E30 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00ACE20 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecFindAndRefUpInterface @ 0x1C01F5460 (IPSecFindAndRefUpInterface.c)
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
