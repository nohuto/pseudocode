/*
 * XREFs of McTemplateU0qjj @ 0x1800DA958
 * Callers:
 *     PerfSetCounterSetInfo @ 0x18007F740 (PerfSetCounterSetInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DA884 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0qjj(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  _BYTE v6[16]; // [rsp+20h] [rbp-50h] BYREF
  int *v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+90h] [rbp+20h] BYREF

  v13 = a3;
  v9 = a4;
  v7 = &v13;
  v11 = a5;
  v8 = 4LL;
  v10 = 16LL;
  v12 = 16LL;
  return McGenEventWriteUM(a1, &CounterSetRegisterFail, 4u, (_EVENT_DATA_DESCRIPTOR *)v6);
}
