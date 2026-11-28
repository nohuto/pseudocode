/*
 * XREFs of ??$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA?AV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_K$$QEAH@Z @ 0x180103220
 * Callers:
 *     ?Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801039EC (-Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?Connect@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180103B50 (-Connect@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801045D0 (-Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@CAgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z @ 0x1801046E8 (-Send@CAgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1801035B8 (--0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z.c)
 *     ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C (-_Reset0@-$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CIoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,int>(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v8; // rdx
  _DWORD *v9; // rdi

  v9 = operator new(0x70uLL);
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj<Microsoft::Diagnostics::CIoRequest>::`vftable';
  if ( v9 != (_DWORD *)-16LL )
  {
    LOBYTE(v8) = *a2;
    Microsoft::Diagnostics::CIoRequest::CIoRequest(v9 + 4, v8, *a3, *a4, 0, -2LL);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(a1, v9 + 4, v9);
  return a1;
}
