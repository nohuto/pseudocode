/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18016FDBC
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x18016FEFC (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     StringVPrintfWorkerW_1 @ 0x18016FE7C (StringVPrintfWorkerW_1.c)
 */

__int64 __fastcall StringCchVPrintfExW(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        const unsigned __int16 *pszFormat,
        va_list argList)
{
  unsigned __int64 v7; // rbx
  int v8; // r8d
  HRESULT v10; // eax
  size_t pcchNewDestLength; // [rsp+50h] [rbp+18h] BYREF

  pcchNewDestLength = (size_t)a3;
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
      pcchNewDestLength = 0LL;
      v10 = StringVPrintfWorkerW_1(a1, a2, &pcchNewDestLength, pszFormat, argList);
      v7 -= pcchNewDestLength;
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
