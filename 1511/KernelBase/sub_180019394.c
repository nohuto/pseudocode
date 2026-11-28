/*
 * XREFs of sub_180019394 @ 0x180019394
 * Callers:
 *     GetUserDefaultLCID @ 0x18000F2E0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     sub_1800101DC @ 0x1800101DC (sub_1800101DC.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x1800197C0 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180019B60 (OpenRegistryInternationalKeyWrapper.c)
 *     CsrBasepNlsGetUserInfo @ 0x18006414C (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall sub_180019394(__int64 a1, unsigned int a2)
{
  HANDLE v4; // rbx
  __int64 v5; // rbx
  int UserInfo; // eax
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 2040) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *(_WORD *)(a1 + 2040) != 3 && !*(_WORD *)(a1 + 2042) )
    goto LABEL_17;
  *(_WORD *)(a1 + 2042) = 2;
  if ( *(_WORD *)(a1 + 2040) != 1
    || (UserInfo = CsrBasepNlsGetUserInfo(a1 + 24), *(_WORD *)(a1 + 2040) != 1)
    || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, a1);
    v4 = Handle;
    NlsUpdateCacheInfo(a1 + 24, Handle, a2);
    if ( *(_WORD *)(a1 + 2040) == 3 )
    {
      if ( v4 )
        NtClose(v4);
    }
  }
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v5 = gpOneCustomHashNode;
    g_fNlsSqmPaused = 1;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(a1 + 26)));
    if ( !v5 )
      gpOneCustomHashNode = 0LL;
    g_fNlsSqmPaused = 0;
  }
  if ( !*(_QWORD *)(a1 + 16) )
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 2042), 0, 2);
  if ( *(_WORD *)(a1 + 2040) != 3 )
LABEL_17:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
