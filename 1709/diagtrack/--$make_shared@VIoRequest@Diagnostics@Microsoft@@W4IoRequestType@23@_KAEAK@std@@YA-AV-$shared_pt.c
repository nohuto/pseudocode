/*
 * XREFs of ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800AD448
 * Callers:
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800ADC2C (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800ADD90 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800AE7FC (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z @ 0x1800AE914 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1800AD7EC (--0IoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,unsigned long &>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3,
        unsigned int *a4)
{
  _DWORD *v8; // rsi
  __int64 v9; // rax
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  __int64 v12; // rdx

  v8 = operator new(0x70uLL);
  v9 = std::forward<unsigned __int64>(a3);
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  if ( v8 != (_DWORD *)-16LL )
  {
    v10 = *a4;
    v11 = (_QWORD *)std::forward<unsigned __int64>(v9);
    LOBYTE(v12) = *a2;
    Microsoft::Diagnostics::IoRequest::IoRequest(v8 + 4, v12, *v11, v10, -2LL);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, v8 + 4);
  return a1;
}
