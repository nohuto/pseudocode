/*
 * XREFs of NlsCheckStaleCache @ 0x1800139A0
 * Callers:
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetUserDefaultLCID @ 0x18005D0A0 (GetUserDefaultLCID.c)
 * Callees:
 *     CreateEventW @ 0x180012F40 (CreateEventW.c)
 *     WaitForSingleObjectEx @ 0x180013B20 (WaitForSingleObjectEx.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18002B9F4 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     ResetEvent @ 0x18005F640 (ResetEvent.c)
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
        word_1802336DA = 1;
      }
    }
    if ( !Event )
      word_1802336DA = 1;
    result = (unsigned __int16)word_1802336DA;
    if ( word_1802336DA )
      return UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
  }
  return result;
}
