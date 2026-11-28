/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180293ABC
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180294088 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802937A4 (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x1802A1404 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x1802A3F6C (-erase@-$vector@HV-$allocator@H@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

void __fastcall bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        std::vector<int> *var,
        bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void> *element,
        unsigned int size)
{
  int *Myfirst; // rcx
  unsigned __int64 v6; // rax
  int *v7; // rbx
  int *Mylast; // rdi
  int *v9; // rdx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > result; // [rsp+40h] [rbp+8h] BYREF
  int _Val; // [rsp+50h] [rbp+18h] BYREF

  _Val = 0;
  Myfirst = var->_Myfirst;
  v6 = var->_Mylast - Myfirst;
  if ( v6 <= size )
  {
    if ( v6 < size )
      std::vector<int>::_Insert_n(
        var,
        &result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)var->_Mylast,
        size - v6,
        &_Val);
  }
  else
  {
    std::vector<int>::erase(
      var,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)&Myfirst[size],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)var->_Mylast);
  }
  v7 = var->_Myfirst;
  Mylast = var->_Mylast;
  while ( v7 != Mylast )
  {
    v9 = v7++;
    bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(element, v9);
  }
}
