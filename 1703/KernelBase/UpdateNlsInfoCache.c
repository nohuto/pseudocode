/*
 * XREFs of UpdateNlsInfoCache @ 0x180030CC0
 * Callers:
 *     GetNlsTebCache @ 0x180027828 (GetNlsTebCache.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x18002F140 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     GetUserDefaultLCID @ 0x180056190 (GetUserDefaultLCID.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x1800310B8 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180031464 (OpenRegistryInternationalKeyWrapper.c)
 *     CsrBasepNlsGetUserInfo @ 0x180069898 (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, unsigned int a2)
{
  HANDLE v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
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
    v7 = gpOneCustomHashNode;
    g_fNlsSqmPaused = 1;
    _InterlockedExchange64(
      (volatile __int64 *)(a1 + 16),
      GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(a1 + 26), 0LL, v5, v6));
    if ( !v7 )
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
