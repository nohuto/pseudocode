/*
 * XREFs of Template_jjz @ 0x180089540
 * Callers:
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180063280 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jjz(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5)
{
  __int64 v5; // rax
  int v6; // edx
  const wchar_t *v7; // rax
  _QWORD v9[5]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  v9[0] = a3;
  v9[1] = 16LL;
  v9[2] = a4;
  v9[3] = 16LL;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a5[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  v7 = L"NULL";
  if ( a5 )
    v7 = a5;
  v9[4] = v7;
  return EventWrite(
           Microsoft_Windows_DiagTrackHandle,
           &InFlightScenario_AddMatchedTrigger_V1,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
