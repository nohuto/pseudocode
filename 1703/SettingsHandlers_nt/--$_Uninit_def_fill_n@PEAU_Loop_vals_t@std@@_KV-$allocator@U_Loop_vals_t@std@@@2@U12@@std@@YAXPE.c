/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_Loop_vals_t@std@@_KV?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAXPEAU_Loop_vals_t@0@_KAEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E444
 * Callers:
 *     ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x1801178D0 (-resize@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_def_fill_n<std::_Loop_vals_t *,unsigned __int64,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *i; // rax
  _QWORD *v3; // [rsp+40h] [rbp+8h]
  _QWORD *v4; // [rsp+58h] [rbp+20h]

  v3 = a1;
  v4 = a1;
  try
  {
    while ( a2 )
    {
      if ( a1 )
      {
        *a1 = 0LL;
        a1[1] = 0LL;
      }
      --a2;
      a1 += 2;
      v3 = a1;
    }
  }
  catch ( ... )
  {
    for ( i = v4; i != v3; i += 2 )
      ;
    throw;
  }
}
