/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@std@@PEAEV?$allocator@E@2@@std@@YAPEAEV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@0@0PEAEAEAU?$_Wrap_alloc@V?$allocator@E@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028AF64
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x18028B250 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char>>>,unsigned char *,std::allocator<unsigned char>>(
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > _First,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > _Last,
        unsigned __int8 *_Dest,
        std::_Wrap_alloc<std::allocator<unsigned char> > *a4,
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
