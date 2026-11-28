/*
 * XREFs of WPP_SF_sS_guid_DL @ 0x18009E374
 * Callers:
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180098D60 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sS_guid_DL(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        const wchar_t *a5,
        __int64 a6,
        ...)
{
  __int64 v6; // rdx
  __int64 v8; // r10
  __int64 v9; // rcx
  const wchar_t *v10; // r8
  __int64 v11; // rdx
  const char *v12; // rcx
  __int64 v14; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v14 = va_arg(va1, _QWORD);
  v6 = -1LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a5[v9] );
      v8 = 2 * v9 + 2;
    }
    else
    {
      v8 = 14LL;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a5 )
  {
    v10 = L"<NULL>";
    if ( *a5 )
      v10 = a5;
  }
  else
  {
    v10 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  if ( a4 )
    v12 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
           0x64u,
           v12,
           v11,
           v10,
           v8,
           a6,
           16LL,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
