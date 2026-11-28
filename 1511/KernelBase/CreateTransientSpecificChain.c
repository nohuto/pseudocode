/*
 * XREFs of CreateTransientSpecificChain @ 0x1800AA9C0
 * Callers:
 *     CreateTransientLocales @ 0x18006AD4C (CreateTransientLocales.c)
 * Callees:
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     StringCchCatW @ 0x180042050 (StringCchCatW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     CreateTransientParentChain @ 0x1800AA974 (CreateTransientParentChain.c)
 *     TestNameForScriptAndRegion @ 0x1800AAEA4 (TestNameForScriptAndRegion.c)
 */

HRESULT __fastcall CreateTransientSpecificChain(int a1, const wchar_t *a2)
{
  wchar_t *v3; // rcx
  HRESULT result; // eax
  int v5; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v6[12]; // [rsp+24h] [rbp-D4h] BYREF
  wchar_t pszDest[88]; // [rsp+30h] [rbp-C8h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = (__int64)a2;
  TestNameForScriptAndRegion(a2, v6, &v5);
  if ( v5 )
  {
    v3 = (wchar_t *)a2;
LABEL_6:
    result = CreateTransientParentChain(v3);
    goto LABEL_7;
  }
  result = StringCchCopyW(pszDest, 0x55uLL, a2);
  if ( result >= 0 )
  {
    result = StringCchCatW(pszDest, 0x55uLL, L"-001");
    if ( result >= 0 )
    {
      g_pszTransientSpecific = (__int64)pszDest;
      v3 = pszDest;
      goto LABEL_6;
    }
  }
LABEL_7:
  g_pszTransientRoot = 0LL;
  g_pszTransientSpecific = 0LL;
  g_lcidTransientRoot = 4096;
  return result;
}
