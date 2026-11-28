/*
 * XREFs of WPP_SF_SD @ 0x180404780
 * Callers:
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x1804040B0 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SD(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const wchar_t *a4,
        unsigned int id)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = 2 * v6;
  if ( !a4 )
    a4 = L"NULL";
  TraceMessage(Logger, 0x2Bu, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids, 0x13u, a4, v7, &id, 4LL, 0LL);
}
