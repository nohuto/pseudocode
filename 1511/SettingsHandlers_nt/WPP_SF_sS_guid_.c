/*
 * XREFs of WPP_SF_sS_guid_ @ 0x18009E28C
 * Callers:
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180098D60 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sS_guid_(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        __int64 a3,
        const char *a4,
        const wchar_t *a5,
        __int64 a6)
{
  __int64 v6; // r8
  __int64 v9; // r10
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v12; // r8
  const char *v13; // rcx

  v6 = -1LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a5[v10] );
      v9 = 2 * v10 + 2;
    }
    else
    {
      v9 = 14LL;
    }
  }
  else
  {
    v9 = 10LL;
  }
  if ( a5 )
  {
    v11 = L"<NULL>";
    if ( *a5 )
      v11 = a5;
  }
  else
  {
    v11 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = "NULL";
  if ( a4 )
    v13 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
           a2,
           v13,
           v12,
           v11,
           v9,
           a6,
           16LL,
           0LL);
}
