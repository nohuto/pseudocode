/*
 * XREFs of NlsCheckStaleCache @ 0x1800380C0
 * Callers:
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x18002F140 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetUserDefaultLCID @ 0x180056190 (GetUserDefaultLCID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180031464 (OpenRegistryInternationalKeyWrapper.c)
 *     WaitForSingleObjectEx @ 0x180038240 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x1800598E0 (CreateEventW.c)
 *     ResetEvent @ 0x18005C680 (ResetEvent.c)
 */

void NlsCheckStaleCache()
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
        word_18021A49A = 1;
      }
    }
    if ( !Event )
      word_18021A49A = 1;
    if ( word_18021A49A )
      UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
  }
}
