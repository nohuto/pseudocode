/*
 * XREFs of ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1802CDE78
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC740 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$SimpleProtocolReader.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC7D4 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC868 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC8FC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC990 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$SimpleProtocolReader.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACA24 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACAD0 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACB68 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$SimpleProtocolReader.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1802CBB74 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > > *__fastcall std::vector<unsigned int>::erase(
        std::vector<unsigned int> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > > _Last_arg)
{
  size_t v7; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > > *v8; // rax

  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    this->_Mylast = this->_Myfirst;
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    v7 = ((char *)this->_Mylast - (char *)_Last_arg._Ptr) & 0xFFFFFFFFFFFFFFFCuLL;
    memmove(_First_arg._Ptr, _Last_arg._Ptr, v7);
    this->_Mylast = (unsigned int *)((char *)_First_arg._Ptr + v7);
  }
  v8 = result;
  result->_Ptr = _First_arg._Ptr;
  return v8;
}
