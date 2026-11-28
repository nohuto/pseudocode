/*
 * XREFs of ?DoesMonitorSupportTaskbar@ImmersiveMonitorHelper@@AEAA_NPEAUIImmersiveMonitor@@@Z @ 0x180034620
 * Callers:
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ @ 0x1800344E4 (-AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ.c)
 *     _lambda_6ff7e8e3173a1ce3df89c1b5e6d0af9f_::operator() @ 0x1803FD0D4 (_lambda_6ff7e8e3173a1ce3df89c1b5e6d0af9f_--operator().c)
 * Callees:
 *     _lambda_966c0b4f1848ce29094a00c512e38a6f_::operator() @ 0x18003493C (_lambda_966c0b4f1848ce29094a00c512e38a6f_--operator().c)
 */

char __fastcall ImmersiveMonitorHelper::DoesMonitorSupportTaskbar(
        ImmersiveMonitorHelper *this,
        struct IImmersiveMonitor *a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+50h] [rbp+8h] BYREF
  struct IImmersiveMonitor *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3[1] = this;
  v3[0] = &v5;
  v4 = 0;
  v3[2] = &v4;
  lambda_966c0b4f1848ce29094a00c512e38a6f_::operator()(v3);
  return v4;
}
