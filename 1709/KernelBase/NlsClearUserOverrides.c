/*
 * XREFs of NlsClearUserOverrides @ 0x1800B87D8
 * Callers:
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     NlsSetSingleOverride @ 0x1800B89B8 (NlsSetSingleOverride.c)
 *     NlsClearAndSpinCache @ 0x1800C1EE8 (NlsClearAndSpinCache.c)
 */

unsigned int *NlsClearUserOverrides()
{
  unsigned int *result; // rax
  unsigned int *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  HANDLE *CurrentNlsCache; // rax

  result = GetNamedLocaleHashNode(0LL, 0);
  v1 = result;
  if ( result )
  {
    NlsSetSingleOverride(result, 4105LL);
    NlsSetSingleOverride(v1, 40LL);
    NlsSetSingleOverride(v1, 41LL);
    NlsSetSingleOverride(v1, 4099LL);
    NlsSetSingleOverride(v1, 31LL);
    NlsSetSingleOverride(v1, 32LL);
    NlsSetSingleOverride(v1, 4102LL);
    NlsSetSingleOverride(v1, 20LL);
    NlsSetSingleOverride(v1, 27LL);
    NlsSetSingleOverride(v1, 28LL);
    NlsSetSingleOverride(v1, 25LL);
    NlsSetSingleOverride(v1, 14LL);
    NlsSetSingleOverride(v1, 22LL);
    NlsSetSingleOverride(v1, 15LL);
    NlsSetSingleOverride(v1, 23LL);
    NlsSetSingleOverride(v1, 12LL);
    NlsSetSingleOverride(v1, 17LL);
    NlsSetSingleOverride(v1, 18LL);
    NlsSetSingleOverride(v1, 4112LL);
    NlsSetSingleOverride(v1, 19LL);
    NlsSetSingleOverride(v1, 4116LL);
    NlsSetSingleOverride(v1, 13LL);
    NlsSetSingleOverride(v1, 4108LL);
    NlsSetSingleOverride(v1, 4109LL);
    NlsSetSingleOverride(v1, 16LL);
    NlsSetSingleOverride(v1, 24LL);
    NlsSetSingleOverride(v1, 80LL);
    NlsSetSingleOverride(v1, 81LL);
    NlsSetSingleOverride(v1, 4106LL);
    NlsSetSingleOverride(v1, 121LL);
    NlsSetSingleOverride(v1, 1073741827LL);
    NlsSetSingleOverride(v1, 1073741830LL);
    NlsSetSingleOverride(v1, 1073741829LL);
    CurrentNlsCache = GetCurrentNlsCache(v3, v2, v4, v5);
    NlsClearAndSpinCache(CurrentNlsCache);
    return (unsigned int *)1;
  }
  return result;
}
