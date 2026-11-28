/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18049EA5C
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18049EE98 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180087B80 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180160E44 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18049E624 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18049E6D4 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x18049ED38 (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x18049EDB0 (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
std::vector<bond::FieldDef> *__fastcall std::vector<bond::FieldDef>::operator=(
        std::vector<bond::FieldDef> *this,
        const std::vector<bond::FieldDef> *_Right)
{
  bond::FieldDef *Mylast; // r9
  unsigned __int64 v5; // r10
  bond::FieldDef *v6; // rbx
  bond::FieldDef *Myfirst; // rsi
  unsigned __int64 v8; // r11
  bond::FieldDef *v9; // rbx
  bond::FieldDef *i; // rsi
  bond::FieldDef *v11; // rax
  bond::TypeDef **v12; // rbx
  std::_Wrap_alloc<std::allocator<bond::FieldDef> > *v13; // r9
  std::_Wrap_alloc<std::allocator<bond::FieldDef> > *v14; // r9
  std::_Nonscalar_ptr_iterator_tag v16; // [rsp+20h] [rbp-38h]

  if ( this != _Right )
  {
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<bond::FieldDef>::clear(this);
      return this;
    }
    v5 = Mylast - _Right->_Myfirst;
    v6 = this->_Mylast;
    Myfirst = this->_Myfirst;
    v8 = v6 - this->_Myfirst;
    if ( v5 <= v8 )
    {
      v9 = std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(
             (bond::TypeDef **)_Right->_Myfirst,
             (bond::TypeDef **)Mylast,
             this->_Myfirst,
             (std::_Nonscalar_ptr_iterator_tag)Mylast);
      for ( i = this->_Mylast; v9 != i; ++v9 )
      {
        bond::TypeDef::~TypeDef(&v9->type);
        bond::Metadata::~Metadata(&v9->metadata);
      }
      v11 = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
      goto LABEL_10;
    }
    if ( v5 <= this->_Myend - Myfirst )
    {
      v12 = (bond::TypeDef **)&_Right->_Myfirst[v8];
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(
        (bond::TypeDef **)_Right->_Myfirst,
        v12,
        this->_Myfirst,
        (std::_Nonscalar_ptr_iterator_tag)Mylast);
      v11 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              (bond::FieldDef *)v12,
              _Right->_Mylast,
              this->_Mylast,
              v13,
              v16);
LABEL_10:
      this->_Mylast = v11;
      return this;
    }
    if ( Myfirst )
    {
      while ( Myfirst != v6 )
      {
        bond::TypeDef::~TypeDef(&Myfirst->type);
        bond::Metadata::~Metadata(&Myfirst->metadata);
        ++Myfirst;
      }
      operator delete(this->_Myfirst);
    }
    if ( std::vector<bond::FieldDef>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v14,
                          v16);
      }
      catch ( ... )
      {
        std::vector<bond::FieldDef>::_Tidy(this);
        throw;
      }
    }
  }
  return this;
}
