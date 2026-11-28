/*
 * XREFs of WPP_SF_SD @ 0x1800AD238
 * Callers:
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800ABD1C (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SD(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const HSTRING__ *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rax
  const HSTRING__ *v7; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)a4 + v5) );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = &stru_1803445C0;
  if ( a4 )
    v7 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
           0x4Du,
           v7,
           2 * v6,
           va,
           4LL,
           0LL);
}
