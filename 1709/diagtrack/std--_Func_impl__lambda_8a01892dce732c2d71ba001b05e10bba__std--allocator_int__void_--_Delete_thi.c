/*
 * XREFs of std::_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std::allocator_int__void_::_Delete_this @ 0x1800AB8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std::allocator_int__void_::_Delete_this(
        char *a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)a1 = off_1801B3A58;
  v4 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x20uLL);
}
