/*
 * XREFs of RssStartActivityModule @ 0x1C00BAF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartActivityModule()
{
  NTSTATUS result; // eax

  qword_1C01F1D48 = (__int64)&RssActivityClientList;
  RssActivityClientList = (__int64)&RssActivityClientList;
  KeInitializeSpinLock(&RssActivityClientListLock);
  result = NmrRegisterProvider(&RssActivityProviderNotify, 0LL, &RssActivityProviderHandle);
  if ( result >= 0 )
    RssStartedModules |= 4uLL;
  return result;
}
