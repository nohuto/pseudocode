/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180071C34
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180071B04 (--$emplace_back@$$V@-$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V-$allocator@.c)
 * Callees:
 *     ??0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180071C98 (--0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAsimovUploader::EndpointState *__fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CAsimovUploader::EndpointState *,Microsoft::Diagnostics::CAsimovUploader::EndpointState *,std::allocator<Microsoft::Diagnostics::CAsimovUploader::EndpointState>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::CAsimovUploader::EndpointState *a3)
{
  Microsoft::Diagnostics::CAsimovUploader::EndpointState *v3; // rbx

  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        Microsoft::Diagnostics::CAsimovUploader::EndpointState::EndpointState(v3, a1);
      v3 = (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)v3 + 1184);
      a1 += 1184LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CAsimovUploader::EndpointState>,Microsoft::Diagnostics::CAsimovUploader::EndpointState *>(a3);
    throw;
  }
  return v3;
}
