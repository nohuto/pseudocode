/*
 * XREFs of Template_jjz @ 0x1801168E8
 * Callers:
 *     ?ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801136D0 (-ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jjz(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5)
{
  const wchar_t *v5; // rcx
  __int64 v6; // rax
  int v7; // edx
  _QWORD v9[5]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  v5 = a5;
  v9[0] = a3;
  v9[1] = 16LL;
  v9[2] = a4;
  v9[3] = 16LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v10 = v7;
  v11 = 0;
  if ( !a5 )
    v5 = L"NULL";
  v9[4] = v5;
  return EventWrite(
           Microsoft_Windows_DiagTrackHandle,
           &InFlightScenario_AddMatchedTrigger_V1,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
