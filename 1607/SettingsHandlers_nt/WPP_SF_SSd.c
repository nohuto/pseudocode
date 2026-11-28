/*
 * XREFs of WPP_SF_SSd @ 0x18028523C
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1802C7AB4 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSd(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const HSTRING__ *a4, const HSTRING__ *a5, ...)
{
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  const HSTRING__ *v10; // r10
  const HSTRING__ *v11; // rdx
  __int64 v12; // rcx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v6 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a5 + v8) );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = &stru_1803445C0;
  v11 = &stru_1803445C0;
  if ( a5 )
    v11 = a5;
  if ( a4 )
  {
    do
      ++v6;
    while ( *((_WORD *)a4 + v6) );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( a4 )
    v10 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_ee9e363e44683b36ce1db16b74f47885_Traceguids,
           a2,
           v10,
           2 * v12,
           v11,
           2 * v9,
           va,
           4LL,
           0LL);
}
