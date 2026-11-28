/*
 * XREFs of sub_18001A8F0 @ 0x18001A8F0
 * Callers:
 *     GetUserDefaultLCID @ 0x18000F2E0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x180019B60 (OpenRegistryInternationalKeyWrapper.c)
 *     WaitForSingleObjectEx @ 0x18001AA50 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180053310 (CreateEventW.c)
 *     ResetEvent @ 0x1800547B0 (ResetEvent.c)
 */

void sub_18001A8F0()
{
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  KeyHandle = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
    if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
    {
      if ( !Event )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
          Event = CreateEventW(0LL, 1, 1, 0LL);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
      if ( Event && !WaitForSingleObjectEx(Event, 0, 0) )
      {
        ResetEvent(Event);
        NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 4u, 1u, 0LL, 0, 1u);
        word_1801C22DA = 1;
      }
    }
    if ( !Event )
      word_1801C22DA = 1;
    if ( word_1801C22DA )
      sub_180019394((__int64)&gNlsProcessLocalCache, 1u);
  }
}
