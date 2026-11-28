/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800AE7FC
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800AE6E4 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AE894 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800AD448 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA-AV-$shared_pt.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800AE4CC (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(
        Microsoft::Diagnostics::AgentTransport *this,
        unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+28h] [rbp-58h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-50h]
  _QWORD v7[9]; // [rsp+38h] [rbp-48h] BYREF
  char v8; // [rsp+90h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+98h] [rbp+18h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+20h] BYREF

  v9 = a2;
  v10 = *(_QWORD *)this;
  v8 = 1;
  std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,unsigned long &>(
    &v5,
    &v8,
    (__int64)&v10,
    &v9);
  v7[0] = off_1801B3B48;
  v7[1] = this;
  v7[7] = v7;
  v3 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)this, &v5, (__int64)v7);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return v3;
}
