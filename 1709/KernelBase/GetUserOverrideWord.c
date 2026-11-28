/*
 * XREFs of GetUserOverrideWord @ 0x180035130
 * Callers:
 *     GetNumberFormatWorker @ 0x18002E710 (GetNumberFormatWorker.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x18006B28C (EnumDateTime.c)
 *     GetUserInfoWord @ 0x1800B8650 (GetUserInfoWord.c)
 *     GetCurrencyFormatWorker @ 0x1800BFE38 (GetCurrencyFormatWorker.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x18002B6B0 (OpenRegistryInternationalKey.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x18005F95C (NlsUpdateCacheInfo.c)
 */

__int64 __fastcall GetUserOverrideWord(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  unsigned int v8; // edi
  __int64 CurrentNlsCache; // rsi
  __int16 v11; // ax
  int v12; // eax
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  CurrentNlsCache = GetCurrentNlsCache();
  if ( *(_DWORD *)(CurrentNlsCache + 1956) != 1 )
  {
    Handle = 0LL;
    v12 = OpenRegistryInternationalKey(&Handle, 0x20019u);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v12 != 0));
    NlsUpdateCacheInfo(CurrentNlsCache + 24, Handle, 1LL);
    if ( Handle )
      NtClose(Handle);
  }
  *a4 = -1;
  if ( !a2 || (v11 = *(_WORD *)(CurrentNlsCache + a2 + 24), *a4 = v11, v11 == -1) )
  {
    if ( a3 )
    {
      *a4 = *(_WORD *)(CurrentNlsCache + a3 + 24);
      if ( *(_QWORD *)(CurrentNlsCache + 16) != a1 )
        *a4 = -1;
    }
  }
  LOBYTE(v8) = *a4 != 0xFFFF;
  return v8;
}
