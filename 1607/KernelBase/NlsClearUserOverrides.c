/*
 * XREFs of NlsClearUserOverrides @ 0x1800A415C
 * Callers:
 *     NlsUpdateLocale @ 0x1800A4520 (NlsUpdateLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     NlsSetSingleOverride @ 0x1800A4344 (NlsSetSingleOverride.c)
 *     NlsClearAndSpinCache @ 0x1800AC530 (NlsClearAndSpinCache.c)
 */

unsigned int *__fastcall NlsClearUserOverrides(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *result; // rax
  unsigned int *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  HANDLE *CurrentNlsCache; // rax

  result = GetNamedLocaleHashNode(0LL, 0LL, a3);
  v4 = result;
  if ( result )
  {
    NlsSetSingleOverride(result, 4105LL);
    NlsSetSingleOverride(v4, 40LL);
    NlsSetSingleOverride(v4, 41LL);
    NlsSetSingleOverride(v4, 4099LL);
    NlsSetSingleOverride(v4, 31LL);
    NlsSetSingleOverride(v4, 32LL);
    NlsSetSingleOverride(v4, 4102LL);
    NlsSetSingleOverride(v4, 20LL);
    NlsSetSingleOverride(v4, 27LL);
    NlsSetSingleOverride(v4, 28LL);
    NlsSetSingleOverride(v4, 25LL);
    NlsSetSingleOverride(v4, 14LL);
    NlsSetSingleOverride(v4, 22LL);
    NlsSetSingleOverride(v4, 15LL);
    NlsSetSingleOverride(v4, 23LL);
    NlsSetSingleOverride(v4, 12LL);
    NlsSetSingleOverride(v4, 17LL);
    NlsSetSingleOverride(v4, 18LL);
    NlsSetSingleOverride(v4, 4112LL);
    NlsSetSingleOverride(v4, 19LL);
    NlsSetSingleOverride(v4, 4116LL);
    NlsSetSingleOverride(v4, 13LL);
    NlsSetSingleOverride(v4, 4108LL);
    NlsSetSingleOverride(v4, 4109LL);
    NlsSetSingleOverride(v4, 16LL);
    NlsSetSingleOverride(v4, 24LL);
    NlsSetSingleOverride(v4, 80LL);
    NlsSetSingleOverride(v4, 81LL);
    NlsSetSingleOverride(v4, 4106LL);
    NlsSetSingleOverride(v4, 121LL);
    NlsSetSingleOverride(v4, 1073741827LL);
    NlsSetSingleOverride(v4, 1073741830LL);
    NlsSetSingleOverride(v4, 1073741829LL);
    CurrentNlsCache = GetCurrentNlsCache(v6, v5, v7);
    NlsClearAndSpinCache(CurrentNlsCache);
    return (unsigned int *)1;
  }
  return result;
}
