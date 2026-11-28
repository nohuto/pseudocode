/*
 * XREFs of ?Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801045D0
 * Callers:
 *     ?ReadCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1801044AC (-ReadCompletionCallback@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest.c)
 *     ?ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180104668 (-ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA?AV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_K$$QEAH@Z @ 0x180103220 (--$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA-AV-$shared_ptr@.c)
 *     ?PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x18010428C (-PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::Receive(
        Microsoft::Diagnostics::CAgentTransport *this,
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
  std::make_shared<Microsoft::Diagnostics::CIoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,int>(
    &v5,
    &v8,
    &v10,
    &v9);
  v7[0] = off_18019CD08;
  v7[1] = this;
  v7[7] = v7;
  v3 = Microsoft::Diagnostics::CAgentTransport::PerformIo((__int64)this, (__int64)&v5, (__int64)v7);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return v3;
}
