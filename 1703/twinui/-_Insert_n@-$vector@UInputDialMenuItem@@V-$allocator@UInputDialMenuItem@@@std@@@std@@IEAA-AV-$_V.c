/*
 * XREFs of ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x18001BE20
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x18001E17C (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18001C608 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18001C6CC (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001CD1C (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001EFE4 (--$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YA.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *__fastcall std::vector<InputDialMenuItem>::_Insert_n(
        std::vector<InputDialMenuItem> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Where,
        unsigned __int64 _Val,
        const InputDialMenuItem *_Where_0)
{
  InputDialMenuItem *Ptr; // rbx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *v6; // r13
  InputDialMenuItem *Mylast; // r8
  signed __int64 v9; // rdx
  unsigned __int64 v10; // r13
  signed __int64 v11; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  InputDialMenuItem *v16; // r14
  signed __int64 v17; // rcx
  InputDialMenuItem *v18; // r15
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v19; // r9
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v20; // r9
  InputDialMenuItem *v21; // r12
  InputDialMenuItem *Myfirst; // rbx
  signed __int64 v23; // r15
  InputDialMenuItem *v25; // rdi
  InputDialMenuItem *v26; // r15
  std::vector<InputDialMenuItem> *v27; // rcx
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v28; // r9
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v29; // r9
  std::vector<InputDialMenuItem> *v30; // rcx
  InputDialMenuItem *v31; // r14
  InputDialMenuItem *v32; // r14
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v33; // r9
  InputDialMenuItem *v34; // r14
  InputDialMenuItem *v35; // [rsp+20h] [rbp-138h]
  InputDialMenuItem *v36; // [rsp+20h] [rbp-138h]
  InputDialMenuItem *v37; // [rsp+20h] [rbp-138h]
  InputDialMenuItem *v38; // [rsp+20h] [rbp-138h]
  std::_Nonscalar_ptr_iterator_tag v39; // [rsp+28h] [rbp-130h]
  std::_Nonscalar_ptr_iterator_tag v40; // [rsp+28h] [rbp-130h]
  std::_Nonscalar_ptr_iterator_tag v41; // [rsp+28h] [rbp-130h]
  std::_Nonscalar_ptr_iterator_tag v42; // [rsp+28h] [rbp-130h]
  unsigned __int64 _Whereoffa; // [rsp+38h] [rbp-120h]
  InputDialMenuItem *v45; // [rsp+40h] [rbp-118h]
  signed __int64 v47; // [rsp+50h] [rbp-108h]
  InputDialMenuItem _Tmp; // [rsp+60h] [rbp-F8h] BYREF

  Ptr = _Where._Ptr;
  v6 = result;
  v47 = _Where._Ptr - this->_Myfirst;
  Mylast = this->_Mylast;
  if ( this->_Myend - Mylast )
  {
    if ( Mylast - Ptr )
    {
      InputDialMenuItem::InputDialMenuItem(&_Tmp, _Where_0);
      v32 = this->_Mylast - 1;
      this->_Mylast = std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
                        v32,
                        this->_Mylast,
                        this->_Mylast,
                        v33,
                        v35,
                        v39);
      while ( v32 != Ptr )
      {
        --v32;
        InputDialMenuItem::operator=(v32 + 1, v32);
      }
      v34 = Ptr + 1;
      while ( Ptr != v34 )
        InputDialMenuItem::operator=(Ptr++, &_Tmp);
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem(&_Tmp, _Where_0);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        Ptr,
        this->_Mylast,
        Ptr + 1,
        v28,
        v35,
        v39);
      try
      {
        std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          this->_Mylast,
          1 - (this->_Mylast - Ptr),
          &_Tmp,
          v29,
          v38,
          v42);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v30, _Where._Ptr + 1, this->_Mylast + 1);
        throw;
      }
      v31 = this->_Mylast++;
      while ( Ptr != v31 )
        InputDialMenuItem::operator=(Ptr++, &_Tmp);
    }
    InputDialMenuItem::~InputDialMenuItem(&_Tmp);
  }
  else
  {
    v9 = Mylast - this->_Myfirst;
    if ( 0x186186186186186LL == v9 )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 + 1;
    v11 = (char *)this->_Myend - (char *)this->_Myfirst;
    v12 = (unsigned __int64)(v11 / 168) >> 1;
    v13 = 0x186186186186186LL - v12;
    v14 = v11 / 168 + v12;
    v15 = 0LL;
    if ( v13 >= v11 / 168 )
      v15 = v14;
    if ( v15 >= v10 )
      v10 = v15;
    v16 = 0LL;
    v45 = 0LL;
    if ( v10 )
    {
      if ( v10 > 0x186186186186186LL || (v16 = (InputDialMenuItem *)operator new(168 * v10), (v45 = v16) == 0LL) )
        std::_Xbad_alloc();
    }
    v17 = (char *)Ptr - (char *)this->_Myfirst;
    _Whereoffa = v17 / 168;
    try
    {
      v18 = &v16[v17 / 168];
      std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v18,
        1uLL,
        _Where_0,
        (std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *)v11,
        v35,
        v39);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        this->_Myfirst,
        Ptr,
        v16,
        v19,
        v36,
        v40);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        Ptr,
        this->_Mylast,
        v18 + 1,
        v20,
        v37,
        v41);
    }
    catch ( ... )
    {
      v25 = v45;
      v26 = &v45[_Whereoffa];
      if ( v45 != v26 )
      {
        do
          InputDialMenuItem::~InputDialMenuItem(v25++);
        while ( v25 != v26 );
      }
      std::vector<InputDialMenuItem>::_Destroy(v27, &v45[_Whereoffa], &v45[_Whereoffa + 1]);
      operator delete(v45);
      throw;
    }
    v21 = this->_Mylast;
    Myfirst = this->_Myfirst;
    v23 = v21 - this->_Myfirst;
    if ( this->_Myfirst )
    {
      for ( ; Myfirst != v21; ++Myfirst )
        InputDialMenuItem::~InputDialMenuItem(Myfirst);
      operator delete(this->_Myfirst);
    }
    this->_Myend = &v16[v10];
    this->_Mylast = &v16[v23 + 1];
    this->_Myfirst = v16;
    v6 = result;
  }
  v6->_Ptr = &this->_Myfirst[v47];
  return v6;
}
