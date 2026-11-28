/*
 * XREFs of WPP_SF_SL @ 0x180296900
 * Callers:
 *     ??1_Trace@@QEAA@XZ @ 0x1802958D0 (--1_Trace@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SL(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const HSTRING__ *a4, ...)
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
           &WPP_4ef23e0d9f4439b263abb26b730f30ef_Traceguids,
           0xBu,
           v7,
           2 * v6,
           va,
           4LL,
           0LL);
}
