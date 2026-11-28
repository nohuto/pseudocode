/*
 * XREFs of Template_xggg @ 0x1802B647C
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x1802AAAD8 (-_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall Template_xggg(__int64 a1, __int64 a2, __int64 a3, double a4, char a5, char a6)
{
  _QWORD v7[10]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+A0h] [rbp+20h] BYREF
  double v9; // [rsp+A8h] [rbp+28h] BYREF

  v9 = a4;
  v8 = a3;
  v7[0] = &v8;
  v7[1] = 8LL;
  v7[2] = &v9;
  v7[3] = 8LL;
  v7[4] = &a5;
  v7[5] = 8LL;
  v7[6] = &a6;
  v7[7] = 8LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &CopyEngine_CalculateSmoothedRate_Info,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
