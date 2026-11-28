/*
 * XREFs of Template_jj @ 0x1800D20B8
 * Callers:
 *     PerfpRegisterCounterSet @ 0x1800822DC (PerfpRegisterCounterSet.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jj(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  __int64 v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]

  v7 = 0;
  v10 = 0;
  v5 = a3;
  v8 = a4;
  v6 = 16;
  v9 = 16;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, &DeviceMissing, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
