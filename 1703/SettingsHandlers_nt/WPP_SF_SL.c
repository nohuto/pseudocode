/*
 * XREFs of WPP_SF_SL @ 0x18023A3C8
 * Callers:
 *     ??1_Trace@@QEAA@XZ @ 0x180239384 (--1_Trace@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SL(TRACEHANDLE a1, __int64 a2, __int64 a3, const HSTRING__ *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)a4 + v4) );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = 2 * v5;
  if ( !a4 )
    a4 = &stru_180359EA0;
  return TraceMessage(a1, 0x2Bu, &WPP_4ef23e0d9f4439b263abb26b730f30ef_Traceguids, 0xBu, a4, v6, va, 4LL, 0LL);
}
