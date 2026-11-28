/*
 * XREFs of _std::_Uninit_move_std::shared_ptr_CHX_MTF_DS::UDPTableItem______ptr64_std::shared_ptr_CHX_MTF_DS::UDPTableItem______ptr64_std::allocator_std::shared_ptr_CHX_MTF_DS::UDPTableItem____std::shared_ptr_CHX_MTF_DS::UDPTableItem____::_1_::catch$0 @ 0x1800FF23B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::shared_ptr_CHX_MTF_DS::UDPTableItem______ptr64_std::shared_ptr_CHX_MTF_DS::UDPTableItem______ptr64_std::allocator_std::shared_ptr_CHX_MTF_DS::UDPTableItem____std::shared_ptr_CHX_MTF_DS::UDPTableItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base **v4; // rbx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (std::_Ref_count_base **)(v3 + 8);
    do
    {
      if ( *v4 )
        std::_Ref_count_base::_Decref(*v4);
      v4 += 2;
    }
    while ( v4 - 1 != *(std::_Ref_count_base ***)(a2 + 80) );
  }
  throw;
}
