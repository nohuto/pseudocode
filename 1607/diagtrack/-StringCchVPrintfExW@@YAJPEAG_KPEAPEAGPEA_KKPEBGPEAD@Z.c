/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x180046C34
 * Callers:
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180046B0C (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     StringVPrintfWorkerW_0 @ 0x180046CDC (StringVPrintfWorkerW_0.c)
 */

__int64 __fastcall StringCchVPrintfExW(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        const unsigned __int16 *pszFormat,
        char *a7)
{
  unsigned __int64 v7; // rbx
  int v8; // r8d
  HRESULT v10; // eax
  size_t v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (size_t)a3;
  v7 = a2;
  v8 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v8 = 0;
    if ( a2 )
    {
      v12 = 0LL;
      v10 = StringVPrintfWorkerW_0(a1, a2, &v12, pszFormat, a7);
      v7 -= v12;
      v8 = v10;
      if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024774 )
        return (unsigned int)v8;
    }
    else if ( *pszFormat )
    {
      if ( !a1 )
        return (unsigned int)-2147024809;
      v8 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
  }
  return (unsigned int)v8;
}
