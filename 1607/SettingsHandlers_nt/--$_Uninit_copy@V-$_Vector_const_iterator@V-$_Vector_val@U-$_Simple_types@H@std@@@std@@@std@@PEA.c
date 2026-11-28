/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PEAHV?$allocator@H@2@@std@@YAPEAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PEAHAEAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180125EE4
 * Callers:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x180126EFC (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *i; // rax
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = a1;
  try
  {
    for ( i = a1; i != a2; v5 = i )
    {
      if ( a3 )
      {
        *a3 = *i;
        i = v5;
      }
      ++a3;
      ++i;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
