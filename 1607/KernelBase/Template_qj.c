/*
 * XREFs of Template_qj @ 0x1800BEEF8
 * Callers:
 *     PerfStopProvider @ 0x180069FC0 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x18006A190 (PerfStartProviderEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qj(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, __int64 a4)
{
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  __int64 v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 4;
  v8 = a4;
  v10 = 0;
  v9 = 16;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
