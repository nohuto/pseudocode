/*
 * XREFs of NlsProcessDestroy @ 0x1800AC40C
 * Callers:
 *     BaseNlsDllInitialize @ 0x18001D68C (BaseNlsDllInitialize.c)
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     DestroyCodePageHashTable @ 0x1800A998C (DestroyCodePageHashTable.c)
 *     DestroyLocNameHashTable @ 0x1800A9A18 (DestroyLocNameHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800AC3BC (NlsDestroyAnsiOemCodeHashNodes.c)
 */

char NlsProcessDestroy()
{
  char result; // al

  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( hWinnlsResModule )
  {
    FreeLibrary(hWinnlsResModule);
    hWinnlsResModule = 0LL;
  }
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  DestroyCodePageHashTable();
  DestroyLocNameHashTable();
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  P = 0LL;
  result = NlsDestroyAnsiOemCodeHashNodes();
  if ( hCodePageKey )
  {
    result = NtClose(hCodePageKey);
    hCodePageKey = 0LL;
  }
  if ( hLocaleKey )
  {
    result = NtClose(hLocaleKey);
    hLocaleKey = 0LL;
  }
  if ( hAltSortsKey )
  {
    result = NtClose(hAltSortsKey);
    hAltSortsKey = 0LL;
  }
  if ( hLangGroupsKey )
  {
    result = NtClose(hLangGroupsKey);
    hLangGroupsKey = 0LL;
  }
  if ( hCustomLocaleKey )
  {
    result = NtClose(hCustomLocaleKey);
    hCustomLocaleKey = 0LL;
  }
  if ( hExtendedLocaleKey )
  {
    result = NtClose(hExtendedLocaleKey);
    hExtendedLocaleKey = 0LL;
  }
  IsNlsProcessInitialized = 0;
  return result;
}
