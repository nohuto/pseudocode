/*
 * XREFs of WPP_SF_SSd @ 0x180595C10
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18059376C (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180594420 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180596170 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSd(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  __int64 v6; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  const wchar_t *v11; // r8
  const wchar_t *v12; // rdx
  __int64 v13; // rcx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v6 = -1LL;
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = L"NULL";
  v12 = L"NULL";
  if ( a5 )
    v12 = a5;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v13 = v6 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( a4 )
    v11 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v11, 2 * v13, v12, 2 * v10, va, 4LL, 0LL);
}
