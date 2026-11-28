/*
 * XREFs of WPP_SF_SL @ 0x14006D7B8
 * Callers:
 *     Attach @ 0x14006D308 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SL(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_20bff2f2e9df3265b0c3111e56acb69b_Traceguids, 17LL, a4);
}
