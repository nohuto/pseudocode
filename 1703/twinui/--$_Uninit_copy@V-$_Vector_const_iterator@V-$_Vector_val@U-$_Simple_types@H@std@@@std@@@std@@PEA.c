/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PEAHV?$allocator@H@2@@std@@YAPEAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PEAHAEAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD348
 * Callers:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x1802C23EC (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

int *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > > _First,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > > _Last,
        int *_Dest,
        std::_Wrap_alloc<std::allocator<int> > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  try
  {
    while ( _First._Ptr != _Last._Ptr )
    {
      if ( _Dest )
        *_Dest = *_First._Ptr;
      ++_Dest;
      ++_First._Ptr;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return _Dest;
}
