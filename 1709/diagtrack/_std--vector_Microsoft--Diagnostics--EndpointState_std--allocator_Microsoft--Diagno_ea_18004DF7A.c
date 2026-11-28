/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointState_std::allocator_Microsoft::Diagnostics::EndpointState___::emplace_back___::_1_::catch$70 @ 0x18004DF7A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$destroy@UEndpointState@Diagnostics@Microsoft@@@?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUEndpointState@Diagnostics@Microsoft@@@Z @ 0x18004DCDC (--$destroy@UEndpointState@Diagnostics@Microsoft@@@-$_Wrap_alloc@V-$allocator@UEndpointState@Diag.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EndpointState_std::allocator_Microsoft::Diagnostics::EndpointState___::emplace_back___::_1_::catch_70(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 136);
  if ( *(_BYTE *)(a2 + 128) )
    std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::EndpointState>>::destroy<Microsoft::Diagnostics::EndpointState>(
      a1,
      (__int64)&v3[1200 * *(_QWORD *)(a2 + 152)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 144), 0x4B0uLL);
  throw;
}
