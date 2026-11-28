/*
 * XREFs of ??$_Destroy_range@V?$allocator@UAotTraceProfile@@@std@@PEAUAotTraceProfile@@@std@@YAXPEAUAotTraceProfile@@0AEAU?$_Wrap_alloc@V?$allocator@UAotTraceProfile@@@std@@@0@@Z @ 0x1801235D4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std::allocator_AotTraceProfile____::_1_::catch$8 @ 0x180123DE4 (_std--_Uninitialized_move_al_unchecked1_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Ref_count_base **__fastcall std::_Destroy_range<std::allocator<AotTraceProfile>,AotTraceProfile *>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base **result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 2;
    do
    {
      if ( *v3 )
        std::_Ref_count_base::_Decref(*v3);
      v3 += 4;
      result = v3 - 2;
    }
    while ( v3 - 2 != a2 );
  }
  return result;
}
