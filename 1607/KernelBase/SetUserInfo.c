/*
 * XREFs of SetUserInfo @ 0x1800A5CDC
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800AC5F0 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     SetCurrentUserRegValue @ 0x1800A4D3C (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800AC530 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  HANDLE *CurrentNlsCache; // rax

  v3 = SetCurrentUserRegValue(a1, a2, a3);
  CurrentNlsCache = GetCurrentNlsCache(v5, v4, v6);
  NlsClearAndSpinCache(CurrentNlsCache);
  return v3;
}
