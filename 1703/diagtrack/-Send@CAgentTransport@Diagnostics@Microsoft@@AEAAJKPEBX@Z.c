/*
 * XREFs of ?Send@CAgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z @ 0x1801046E8
 * Callers:
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@@Z @ 0x1801047A0 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV-$vector.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ??$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA?AV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_K$$QEAH@Z @ 0x180103220 (--$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA-AV-$shared_ptr@.c)
 *     ?PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x18010428C (-PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::Send(
        Microsoft::Diagnostics::CAgentTransport *this,
        int a2,
        const void *a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-21h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-19h]
  __int128 v9; // [rsp+38h] [rbp-11h]
  __int64 (__fastcall **v10)(); // [rsp+48h] [rbp-1h] BYREF
  __int128 v11; // [rsp+50h] [rbp+7h]
  __int64 (__fastcall ***v12)(); // [rsp+80h] [rbp+37h]
  char v13; // [rsp+B0h] [rbp+67h] BYREF
  size_t Size; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v15; // [rsp+C8h] [rbp+7Fh] BYREF

  LODWORD(Size) = a2;
  v15 = *(_QWORD *)this;
  v13 = 2;
  std::make_shared<Microsoft::Diagnostics::CIoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,int>(
    &v7,
    &v13,
    &v15,
    (unsigned int *)&Size);
  memcpy_0(*(void **)(v7 + 24), a3, (unsigned int)Size);
  *(_QWORD *)&v9 = this;
  *((_QWORD *)&v9 + 1) = &v7;
  v10 = off_18019CCA8;
  v11 = v9;
  v12 = &v10;
  v5 = Microsoft::Diagnostics::CAgentTransport::PerformIo((__int64)this, (__int64)&v7, (__int64)&v10);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return v5;
}
