/*
 * XREFs of SetUserInfo @ 0x1800A6DDC
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800AD6E0 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     SetCurrentUserRegValue @ 0x1800A5E3C (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800AD620 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // ebx
  HANDLE *CurrentNlsCache; // rax

  v3 = SetCurrentUserRegValue(a1, a2, a3);
  CurrentNlsCache = GetCurrentNlsCache();
  NlsClearAndSpinCache(CurrentNlsCache);
  return v3;
}
