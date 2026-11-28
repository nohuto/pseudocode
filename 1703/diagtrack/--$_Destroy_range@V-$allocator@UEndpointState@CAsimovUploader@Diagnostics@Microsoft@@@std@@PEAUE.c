/*
 * XREFs of ??$_Destroy_range@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@PEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@YAXPEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D3170
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CAsimovUploader::EndpointState_____ptr64_Microsoft::Diagnostics::CAsimovUploader::EndpointState_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovUploader::EndpointState____::_1_::catch$5 @ 0x180094653 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--CAsimovUploader--En_ea_180094653.c)
 * Callees:
 *     ??1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071D4C (--1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CAsimovUploader::EndpointState>,Microsoft::Diagnostics::CAsimovUploader::EndpointState *>(
        Microsoft::Diagnostics::CAsimovUploader::EndpointState *this,
        Microsoft::Diagnostics::CAsimovUploader::EndpointState *a2)
{
  Microsoft::Diagnostics::CAsimovUploader::EndpointState *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::CAsimovUploader::EndpointState::~EndpointState(v3);
      v3 = (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)v3 + 1184);
    }
    while ( v3 != a2 );
  }
}
