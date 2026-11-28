/*
 * XREFs of Template_qjj @ 0x1800090D8
 * Callers:
 *     PerfSetCounterSetInfo @ 0x18006A360 (PerfSetCounterSetInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qjj(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  _QWORD v6[6]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+80h] [rbp+20h] BYREF

  v7 = a3;
  v6[0] = &v7;
  v6[2] = a4;
  v6[4] = a5;
  v6[1] = 4LL;
  v6[3] = 16LL;
  v6[5] = 16LL;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, &CounterSetRegisterFail, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
