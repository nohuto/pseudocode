/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@PEAUtagRECT@@V?$allocator@UtagRECT@@@2@@std@@YAPEAUtagRECT@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180315D68
 * Callers:
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180316474 (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,tagRECT *,std::allocator<tagRECT>>(
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > _First,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > _Last,
        tagRECT *_Dest,
        std::_Wrap_alloc<std::allocator<tagRECT> > *a4,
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
