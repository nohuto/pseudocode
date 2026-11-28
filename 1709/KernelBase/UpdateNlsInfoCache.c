/*
 * XREFs of UpdateNlsInfoCache @ 0x18002EE5C
 * Callers:
 *     NlsCheckStaleCache @ 0x1800139A0 (NlsCheckStaleCache.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetNlsTebCache @ 0x1800352D4 (GetNlsTebCache.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetUserDefaultLCID @ 0x18005D0A0 (GetUserDefaultLCID.c)
 * Callees:
 *     CsrBasepNlsGetUserInfo @ 0x18002B8BC (CsrBasepNlsGetUserInfo.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18002B9F4 (OpenRegistryInternationalKeyWrapper.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x18005F95C (NlsUpdateCacheInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, unsigned int a2)
{
  bool v4; // zf
  HANDLE v5; // rbx
  int UserInfo; // eax
  __int64 v7; // rbx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 2040) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *(_WORD *)(a1 + 2040) != 3 && !*(_WORD *)(a1 + 2042) )
    goto LABEL_18;
  v4 = *(_WORD *)(a1 + 2040) == 1;
  *(_WORD *)(a1 + 2042) = 2;
  if ( !v4 || (UserInfo = CsrBasepNlsGetUserInfo((_OWORD *)(a1 + 24)), *(_WORD *)(a1 + 2040) != 1) || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, (HANDLE *)a1);
    v5 = Handle;
    NlsUpdateCacheInfo(a1 + 24, Handle, a2);
    if ( *(_WORD *)(a1 + 2040) == 3 )
    {
      if ( v5 )
        NtClose(v5);
    }
  }
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v7 = gpOneCustomHashNode;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(a1 + 26)));
    if ( !v7 && gpOneCustomHashNode )
      gpOneCustomHashNode = 0LL;
  }
  if ( !*(_QWORD *)(a1 + 16) )
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 2042), 0, 2);
  if ( *(_WORD *)(a1 + 2040) != 3 )
LABEL_18:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
