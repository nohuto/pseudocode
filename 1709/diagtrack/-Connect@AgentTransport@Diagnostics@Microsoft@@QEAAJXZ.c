/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800ADD90
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AC274 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800AD448 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA-AV-$shared_pt.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800AE4CC (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(Microsoft::Diagnostics::AgentTransport *this)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-11h] BYREF
  std::_Ref_count_base *v5; // [rsp+38h] [rbp-9h]
  __int128 v6; // [rsp+40h] [rbp-1h]
  __int64 (__fastcall **v7)(); // [rsp+50h] [rbp+Fh] BYREF
  __int128 v8; // [rsp+58h] [rbp+17h]
  __int64 (__fastcall ***v9)(); // [rsp+88h] [rbp+47h]
  char v10; // [rsp+A8h] [rbp+67h] BYREF
  unsigned int v11; // [rsp+B0h] [rbp+6Fh] BYREF
  __int64 v12; // [rsp+B8h] [rbp+77h] BYREF

  v11 = 0;
  v12 = *(_QWORD *)this;
  v10 = 0;
  std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,unsigned long &>(
    &v4,
    &v10,
    (__int64)&v12,
    &v11);
  *(_QWORD *)&v6 = this;
  *((_QWORD *)&v6 + 1) = &v4;
  v7 = off_1801B3A88;
  v8 = v6;
  v9 = &v7;
  v2 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v4, &v7);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return v2;
}
