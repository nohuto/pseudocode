/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUEndpointState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointState@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18004DB90
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004DDD0 (--$emplace_back@$$V@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@D.c)
 * Callees:
 *     ??0EndpointState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18004FAC0 (--0EndpointState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EndpointState *,Microsoft::Diagnostics::EndpointState *,std::allocator<Microsoft::Diagnostics::EndpointState>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // [rsp+60h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        Microsoft::Diagnostics::EndpointState::EndpointState(v3, a1);
      v3 += 1200LL;
      v7 = v3;
      a1 += 1200LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointState>,Microsoft::Diagnostics::EndpointState *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
