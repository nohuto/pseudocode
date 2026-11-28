/*
 * XREFs of Template_t @ 0x180048384
 * Callers:
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800172EC (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800466D0 (-StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     _lambda_09cc488848bba4fc2d57f05402720c8a_::operator() @ 0x1800480F8 (_lambda_09cc488848bba4fc2d57f05402720c8a_--operator().c)
 *     _lambda_66d72d4b35db3247d0db74f15a613883_::operator() @ 0x180048190 (_lambda_66d72d4b35db3247d0db74f15a613883_--operator().c)
 *     _lambda_310048efcdab269897770cbb36e78d7c_::operator() @ 0x180048290 (_lambda_310048efcdab269897770cbb36e78d7c_--operator().c)
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_t(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 4;
  return EventWrite(Microsoft_Windows_UniversalTelemetryClientHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
