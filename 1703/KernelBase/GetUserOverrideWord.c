/*
 * XREFs of GetUserOverrideWord @ 0x18002F420
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x180057F9C (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180058460 (GetNumberFormatWorker.c)
 *     GetUserInfoWord @ 0x1800B6090 (GetUserInfoWord.c)
 *     GetCurrencyFormatWorker @ 0x1800BD0F8 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x1800310B8 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x180031500 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall GetUserOverrideWord(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  unsigned int v8; // edi
  __int64 CurrentNlsCache; // rsi
  __int16 v11; // ax
  int v12; // eax
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  CurrentNlsCache = GetCurrentNlsCache(a1);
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
