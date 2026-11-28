/*
 * XREFs of WPP_SF_sqq_guid_SDq @ 0x18009EC2C
 * Callers:
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180098D60 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqq_guid_SDq(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        __int64 a7,
        const wchar_t *a8,
        ...)
{
  __int64 v8; // rdx
  __int64 v10; // r10
  __int64 v11; // rcx
  const wchar_t *v12; // r8
  __int64 v13; // rdx
  const char *v14; // rcx
  __int64 v16; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  va_list va1; // [rsp+F8h] [rbp+50h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v16 = va_arg(va1, _QWORD);
  v8 = -1LL;
  if ( a8 )
  {
    if ( *a8 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a8[v11] );
      v10 = 2 * v11 + 2;
    }
    else
    {
      v10 = 14LL;
    }
  }
  else
  {
    v10 = 10LL;
  }
  if ( a8 )
  {
    v12 = L"<NULL>";
    if ( *a8 )
      v12 = a8;
  }
  else
  {
    v12 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v8;
    while ( a4[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = "NULL";
  if ( a4 )
    v14 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
           0x5Cu,
           v14,
           v13,
           &a5,
           8LL,
           &a6,
           8LL,
           a7,
           16LL,
           v12,
           v10,
           va,
           4LL,
           va1,
           8LL,
           0LL);
}
