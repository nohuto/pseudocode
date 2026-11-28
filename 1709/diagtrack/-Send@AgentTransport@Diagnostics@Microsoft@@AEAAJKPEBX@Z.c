/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z @ 0x1800AE914
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@@Z @ 0x1800AE9CC (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV-$vector@.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800AD448 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA-AV-$shared_pt.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800AE4CC (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(
        Microsoft::Diagnostics::AgentTransport *this,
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
  std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,unsigned long &>(
    &v7,
    &v13,
    (__int64)&v15,
    (unsigned int *)&Size);
  memcpy_0(*(void **)(v7 + 24), a3, (unsigned int)Size);
  *(_QWORD *)&v9 = this;
  *((_QWORD *)&v9 + 1) = &v7;
  v10 = off_1801B3B18;
  v11 = v9;
  v12 = &v10;
  v5 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)this, &v7, (__int64)&v10);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return v5;
}
