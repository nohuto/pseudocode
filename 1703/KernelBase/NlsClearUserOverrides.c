/*
 * XREFs of NlsClearUserOverrides @ 0x1800B6218
 * Callers:
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     NlsSetSingleOverride @ 0x1800B63F8 (NlsSetSingleOverride.c)
 *     NlsClearAndSpinCache @ 0x1800BF084 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall NlsClearUserOverrides(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  HANDLE *CurrentNlsCache; // rax

  result = GetNamedLocaleHashNode(0LL, 0LL, a3, a4);
  v5 = result;
  if ( result )
  {
    NlsSetSingleOverride(result, 4105LL);
    NlsSetSingleOverride(v5, 40LL);
    NlsSetSingleOverride(v5, 41LL);
    NlsSetSingleOverride(v5, 4099LL);
    NlsSetSingleOverride(v5, 31LL);
    NlsSetSingleOverride(v5, 32LL);
    NlsSetSingleOverride(v5, 4102LL);
    NlsSetSingleOverride(v5, 20LL);
    NlsSetSingleOverride(v5, 27LL);
    NlsSetSingleOverride(v5, 28LL);
    NlsSetSingleOverride(v5, 25LL);
    NlsSetSingleOverride(v5, 14LL);
    NlsSetSingleOverride(v5, 22LL);
    NlsSetSingleOverride(v5, 15LL);
    NlsSetSingleOverride(v5, 23LL);
    NlsSetSingleOverride(v5, 12LL);
    NlsSetSingleOverride(v5, 17LL);
    NlsSetSingleOverride(v5, 18LL);
    NlsSetSingleOverride(v5, 4112LL);
    NlsSetSingleOverride(v5, 19LL);
    NlsSetSingleOverride(v5, 4116LL);
    NlsSetSingleOverride(v5, 13LL);
    NlsSetSingleOverride(v5, 4108LL);
    NlsSetSingleOverride(v5, 4109LL);
    NlsSetSingleOverride(v5, 16LL);
    NlsSetSingleOverride(v5, 24LL);
    NlsSetSingleOverride(v5, 80LL);
    NlsSetSingleOverride(v5, 81LL);
    NlsSetSingleOverride(v5, 4106LL);
    NlsSetSingleOverride(v5, 121LL);
    NlsSetSingleOverride(v5, 1073741827LL);
    NlsSetSingleOverride(v5, 1073741830LL);
    NlsSetSingleOverride(v5, 1073741829LL);
    CurrentNlsCache = GetCurrentNlsCache(v7, v6, v8, v9);
    NlsClearAndSpinCache(CurrentNlsCache);
    return 1LL;
  }
  return result;
}
