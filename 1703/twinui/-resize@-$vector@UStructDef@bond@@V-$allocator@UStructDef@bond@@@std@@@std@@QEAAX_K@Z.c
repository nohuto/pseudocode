/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x1800AE110
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x1800ADEE8 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800AE058 (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800AE21C (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1804DD114 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

void __fastcall std::vector<bond::StructDef>::resize(std::vector<bond::StructDef> *this, unsigned __int64 _Newsize)
{
  bond::StructDef *Mylast; // r9
  bond::StructDef *Myfirst; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  bond::StructDef *v7; // r9
  std::_Wrap_alloc<std::allocator<bond::StructDef> > *v8; // r8
  std::_Nonscalar_ptr_iterator_tag v9; // [rsp+20h] [rbp-28h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > result; // [rsp+50h] [rbp+8h] BYREF

  result._Ptr = (bond::StructDef *)this;
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v5 = (__int64)((unsigned __int128)(((char *)Mylast - (char *)this->_Myfirst) * (__int128)0x4924924924924925LL) >> 64) >> 6;
  v6 = (v5 >> 63) + v5;
  if ( v6 > 1 )
  {
    std::vector<bond::StructDef>::erase(
      this,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > >)&Myfirst[1],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > >)Mylast);
  }
  else if ( !v6 )
  {
    std::vector<bond::StructDef>::_Reserve(this, 1uLL);
    try
    {
      v8 = (std::_Wrap_alloc<std::allocator<bond::StructDef> > *)(this->_Mylast - this->_Myfirst);
      std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        this->_Mylast,
        1LL - (_QWORD)v8,
        v8,
        v7,
        v9);
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Tidy((std::vector<bond::StructDef> *)result._Ptr);
      throw;
    }
    this->_Mylast += 1 - (this->_Mylast - this->_Myfirst);
  }
}
