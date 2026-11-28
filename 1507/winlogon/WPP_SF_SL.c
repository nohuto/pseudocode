/*
 * XREFs of WPP_SF_SL @ 0x140054910
 * Callers:
 *     Attach @ 0x140054510 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SL(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 && *a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( a4 )
  {
    v5 = L"<NULL>";
    if ( *a4 )
      v5 = a4;
  }
  else
  {
    v5 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_1ed4cf3e5d44bd290f5f9b79324e6573_Traceguids, 17LL, v5);
}
