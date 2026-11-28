/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180295FA8
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x1802981AC (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028AFA8 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180297C38 (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x1802985F8 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        std::vector<InputDialMenuItem> *this,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Where,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Last,
        std::forward_iterator_tag _Where_0)
{
  unsigned __int64 v9; // r15
  InputDialMenuItem *Myend; // r9
  InputDialMenuItem *Mylast; // r8
  signed __int64 v12; // rdx
  unsigned __int64 v13; // r13
  signed __int64 v14; // r9
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  InputDialMenuItem *v19; // r12
  InputDialMenuItem *v20; // rax
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v21; // r9
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v22; // r9
  std::vector<InputDialMenuItem> *v23; // rcx
  InputDialMenuItem *v24; // rdi
  InputDialMenuItem *Myfirst; // rbx
  unsigned __int64 v26; // r15
  InputDialMenuItem *v27; // [rsp+20h] [rbp-48h]
  std::_Nonscalar_ptr_iterator_tag v28; // [rsp+20h] [rbp-48h]
  InputDialMenuItem *v29; // [rsp+20h] [rbp-48h]
  std::_Nonscalar_ptr_iterator_tag v30; // [rsp+28h] [rbp-40h]
  std::_Nonscalar_ptr_iterator_tag v31; // [rsp+28h] [rbp-40h]
  InputDialMenuItem *_Ptr; // [rsp+80h] [rbp+18h]
  InputDialMenuItem *v33; // [rsp+88h] [rbp+20h]

  v9 = _Last._Ptr - _First._Ptr;
  if ( v9 )
  {
    Myend = this->_Myend;
    Mylast = this->_Mylast;
    if ( Myend - Mylast >= v9 )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        _First,
        _Last,
        Mylast,
        (std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *)Myend,
        (std::_Nonscalar_ptr_iterator_tag)v27);
      std::rotate<InputDialMenuItem *>(_Where._Ptr, this->_Mylast, &this->_Mylast[v9]);
      this->_Mylast += v9;
    }
    else
    {
      v12 = Mylast - this->_Myfirst;
      if ( 0x186186186186186LL - v12 < v9 )
        std::_Xlength_error("vector<T> too long");
      v13 = v12 + v9;
      v14 = (char *)Myend - (char *)this->_Myfirst;
      v15 = (unsigned __int64)(v14 / 168) >> 1;
      v16 = 0x186186186186186LL - v15;
      v17 = v14 / 168 + v15;
      v18 = 0LL;
      if ( v16 >= v14 / 168 )
        v18 = v17;
      if ( v18 >= v13 )
        v13 = v18;
      v19 = 0LL;
      v33 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x186186186186186LL || (v19 = (InputDialMenuItem *)operator new(168 * v13), (v33 = v19) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        v20 = std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
                this->_Myfirst,
                _Where._Ptr,
                v19,
                (std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *)v14,
                v27,
                v30);
        _Ptr = std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
                 _First,
                 _Last,
                 v20,
                 v21,
                 v28);
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          _Where._Ptr,
          this->_Mylast,
          _Ptr,
          v22,
          v29,
          v31);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v23, v33, _Ptr);
        operator delete(v33);
        throw;
      }
      v24 = this->_Mylast;
      Myfirst = this->_Myfirst;
      v26 = v24 - this->_Myfirst + v9;
      if ( this->_Myfirst )
      {
        while ( Myfirst != v24 )
          InputDialMenuItem::~InputDialMenuItem(Myfirst++);
        operator delete(this->_Myfirst);
      }
      this->_Myend = &v19[v13];
      this->_Mylast = &v19[v26];
      this->_Myfirst = v19;
    }
  }
}
