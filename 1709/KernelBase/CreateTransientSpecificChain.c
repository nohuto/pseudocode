/*
 * XREFs of CreateTransientSpecificChain @ 0x1800BE8E8
 * Callers:
 *     CreateTransientLocales @ 0x180074470 (CreateTransientLocales.c)
 * Callees:
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     CreateTransientParentChain @ 0x1800BE8A4 (CreateTransientParentChain.c)
 *     TestNameForScriptAndRegion @ 0x1800BEE30 (TestNameForScriptAndRegion.c)
 */

int __fastcall CreateTransientSpecificChain(int a1, const wchar_t *a2)
{
  __int16 *v3; // rcx
  __int64 v4; // rax
  wchar_t *v5; // rcx
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rbx
  __int64 v9; // rdx
  char *v10; // r9
  __int16 v11; // cx
  int v13; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v14[12]; // [rsp+24h] [rbp-D4h] BYREF
  wchar_t pszDest[88]; // [rsp+30h] [rbp-C8h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = a2;
  TestNameForScriptAndRegion(a2, v14, &v13);
  if ( v13 )
  {
    v3 = (__int16 *)a2;
LABEL_21:
    LODWORD(v4) = CreateTransientParentChain(v3);
    goto LABEL_22;
  }
  LODWORD(v4) = StringCchCopyW(pszDest, 0x55uLL, a2);
  if ( (int)v4 >= 0 )
  {
    v4 = 85LL;
    v5 = pszDest;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    v6 = v4 ? 85 - v4 : 0LL;
    if ( v4 )
    {
      v7 = 0;
      v4 = (__int64)&pszDest[v6];
      v8 = 85 - v6;
      if ( 85 == v6 )
        goto LABEL_18;
      v9 = 2147483646LL;
      v10 = (char *)L"-001" - v4;
      while ( v9 )
      {
        v11 = *(_WORD *)&v10[v4];
        if ( !v11 )
          break;
        *(_WORD *)v4 = v11;
        --v9;
        v4 += 2LL;
        if ( !--v8 )
          goto LABEL_18;
      }
      if ( !v8 )
      {
LABEL_18:
        v4 -= 2LL;
        v7 = -2147024774;
      }
      *(_WORD *)v4 = 0;
      if ( v7 >= 0 )
      {
        g_pszTransientSpecific = pszDest;
        v3 = (__int16 *)pszDest;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  g_lcidTransientRoot = 4096;
  g_pszTransientRoot = 0LL;
  g_pszTransientSpecific = 0LL;
  return v4;
}
