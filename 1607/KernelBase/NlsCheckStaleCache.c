/*
 * XREFs of NlsCheckStaleCache @ 0x180026B10
 * Callers:
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x18003D750 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetUserDefaultLCID @ 0x18003FC40 (GetUserDefaultLCID.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180026C90 (WaitForSingleObjectEx.c)
 *     UpdateNlsInfoCache @ 0x18003DE78 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18003EE84 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x180057E80 (CreateEventW.c)
 *     ResetEvent @ 0x180059350 (ResetEvent.c)
 */

__int64 NlsCheckStaleCache()
{
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  result = (__int64)gNlsProcessLocalCache;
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
        word_1801F32FA = 1;
      }
    }
    if ( !Event )
      word_1801F32FA = 1;
    result = (unsigned __int16)word_1801F32FA;
    if ( word_1801F32FA )
      return UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
  }
  return result;
}
