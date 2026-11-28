/*
 * XREFs of McTemplateU0t @ 0x180078D74
 * Callers:
 *     _lambda_340d3e89bcaed4a48a40027253d5d88c_::operator() @ 0x1800752B8 (_lambda_340d3e89bcaed4a48a40027253d5d88c_--operator().c)
 *     _lambda_ac1eaa2b7a051d13eb24295bb5983013_::operator() @ 0x180075460 (_lambda_ac1eaa2b7a051d13eb24295bb5983013_--operator().c)
 *     _lambda_b821056e67fe36874c4f8b326c04d905_::operator() @ 0x180075678 (_lambda_b821056e67fe36874c4f8b326c04d905_--operator().c)
 *     _lambda_d681f08ada7d095ab48f30597ca7b485_::operator() @ 0x18007587C (_lambda_d681f08ada7d095ab48f30597ca7b485_--operator().c)
 *     ?BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007635C (-BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180078240 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x180037870 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0t(__int64 a1, EVENT_DESCRIPTOR *a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWriteUM(Microsoft_Windows_UniversalTelemetryClient_Context, a2, 2u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
