/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACB68
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE598 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$MafiaBinaryReader@VInputBuffer@.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE6D4 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuff.c)
 * Callees:
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x1802B1C08 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x1802CA830 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1802CDE78 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

void __fastcall bond::DeserializeElements<std::vector<int>,bond::value<int,bond::SimpleProtocolReader<bond::InputBuffer> &,void>>(
        std::vector<int> *var,
        const bond::value<int,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *element,
        unsigned int size)
{
  int *Myfirst; // rcx
  unsigned __int64 v6; // rax
  int *v7; // rbx
  int *Mylast; // rdi
  bond::SimpleProtocolReader<bond::InputBuffer> *m_input; // rcx
  int *v10; // rdx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > > result; // [rsp+40h] [rbp+8h] BYREF
  int _Val; // [rsp+50h] [rbp+18h] BYREF

  _Val = 0;
  Myfirst = var->_Myfirst;
  v6 = var->_Mylast - Myfirst;
  if ( v6 <= size )
  {
    if ( v6 < size )
      std::vector<int>::_Insert_n(
        var,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *)&result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)var->_Mylast,
        size - v6,
        &_Val);
  }
  else
  {
    std::vector<unsigned int>::erase(
      (std::vector<unsigned int> *)var,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > >)&Myfirst[size],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > >)var->_Mylast);
  }
  v7 = var->_Myfirst;
  Mylast = var->_Mylast;
  while ( v7 != Mylast )
  {
    m_input = element->m_input;
    v10 = v7++;
    element->m_skip = 0;
    bond::InputBuffer::Read<int>(&m_input->m_input, v10);
  }
}
