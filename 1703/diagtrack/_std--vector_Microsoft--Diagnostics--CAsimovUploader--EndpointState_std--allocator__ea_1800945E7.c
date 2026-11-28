/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CAsimovUploader::EndpointState_std::allocator_Microsoft::Diagnostics::CAsimovUploader::EndpointState___::emplace_back___::_1_::catch$66 @ 0x1800945E7
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071D4C (--1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CAsimovUploader::EndpointState_std::allocator_Microsoft::Diagnostics::CAsimovUploader::EndpointState___::emplace_back___::_1_::catch_66(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 136);
  if ( *(_BYTE *)(a2 + 128) )
    Microsoft::Diagnostics::CAsimovUploader::EndpointState::~EndpointState((Microsoft::Diagnostics::CAsimovUploader::EndpointState *)&v3[1184 * *(_QWORD *)(a2 + 152)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 144), 0x4A0uLL);
  throw;
}
