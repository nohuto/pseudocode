/*
 * XREFs of CreateTransientSpecificChain @ 0x1800BBB9C
 * Callers:
 *     CreateTransientLocales @ 0x18000E260 (CreateTransientLocales.c)
 * Callees:
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     CreateTransientParentChain @ 0x1800BBB58 (CreateTransientParentChain.c)
 *     TestNameForScriptAndRegion @ 0x1800BC0EC (TestNameForScriptAndRegion.c)
 */

int __fastcall CreateTransientSpecificChain(int a1, const wchar_t *a2)
{
  __int16 *v3; // rcx
  __int64 v4; // rax
  wchar_t *v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // rdx
  char *v11; // r9
  __int16 v12; // cx
  int v14; // [rsp+20h] [rbp-D8h] BYREF
  char v15[12]; // [rsp+24h] [rbp-D4h] BYREF
  wchar_t pszDest[88]; // [rsp+30h] [rbp-C8h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = (__int64)a2;
  TestNameForScriptAndRegion(a2, v15, &v14);
  if ( v14 )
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
    v6 = -2147024809;
    if ( v4 )
    {
      v6 = 0;
      v7 = 85 - v4;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v6 >= 0 )
    {
      v8 = 0;
      v4 = (__int64)&pszDest[v7];
      v9 = 85 - v7;
      if ( 85 == v7 )
        goto LABEL_18;
      v10 = 2147483646LL;
      v11 = (char *)L"-001" - v4;
      while ( v10 )
      {
        v12 = *(_WORD *)&v11[v4];
        if ( !v12 )
          break;
        *(_WORD *)v4 = v12;
        --v10;
        v4 += 2LL;
        if ( !--v9 )
          goto LABEL_18;
      }
      if ( !v9 )
      {
LABEL_18:
        v4 -= 2LL;
        v8 = -2147024774;
      }
      *(_WORD *)v4 = 0;
      if ( v8 >= 0 )
      {
        g_pszTransientSpecific = (__int64)pszDest;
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
