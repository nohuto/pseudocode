/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x18026E5F8
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x18026E95C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18002C3C0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

std::string *__fastcall std::string::replace(
        std::string *this,
        unsigned __int64 _Off,
        size_t _N0,
        const std::string *_Right,
        unsigned __int64 _Roff,
        size_t _Count)
{
  const std::string *v7; // r14
  unsigned __int64 Mysize; // rcx
  size_t v9; // r15
  unsigned __int64 v11; // rax
  size_t v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  size_t v16; // rbp
  unsigned __int64 v17; // r13
  std::string *Ptr; // rcx
  std::string *v19; // rax
  std::string *v20; // rax
  std::string *v21; // rcx
  std::string *v22; // rax
  std::string *v23; // rcx
  std::string *v24; // rax
  size_t v25; // r8
  char *v26; // rdx
  char *v27; // rcx
  std::string *v28; // rcx
  std::string *v29; // rax
  std::string *v30; // rcx
  std::string *v31; // rax
  std::string *v32; // rcx
  std::string *v33; // rax
  std::string *v34; // rdx
  std::string *v35; // rcx
  std::string *v36; // rax
  std::string *v37; // rcx
  std::string *v38; // rax
  std::string *v39; // rcx
  std::string *v40; // rax
  bool v41; // cf
  std::string *v42; // rax

  v7 = _Right;
  Mysize = this->_Mysize;
  v9 = _N0;
  if ( Mysize < _Off || (v11 = _Right->_Mysize, v11 < _Roff) )
    std::_Xout_of_range("invalid string position");
  v12 = _Count;
  v13 = Mysize - _Off;
  if ( Mysize - _Off < _N0 )
    v9 = Mysize - _Off;
  v14 = v11 - _Roff;
  if ( v14 < _Count )
    v12 = v14;
  v15 = Mysize - v9;
  if ( ~v12 <= Mysize - v9 )
    std::_Xlength_error("string too long");
  v16 = v13 - v9;
  v17 = v15 + v12;
  if ( Mysize < v15 + v12 )
    std::string::_Grow(this, v15 + v12, 0);
  if ( this != v7 )
  {
    if ( this->_Myres < 0x10 )
      Ptr = this;
    else
      Ptr = (std::string *)this->_Bx._Ptr;
    if ( this->_Myres < 0x10 )
      v19 = this;
    else
      v19 = (std::string *)this->_Bx._Ptr;
    if ( v16 )
      memmove(&v19->_Bx._Buf[_Off + v12], &Ptr->_Bx._Buf[_Off + v9], v16);
    if ( v7->_Myres >= 0x10 )
      v7 = (const std::string *)v7->_Bx._Ptr;
    if ( this->_Myres < 0x10 )
      v20 = this;
    else
      v20 = (std::string *)this->_Bx._Ptr;
    if ( v12 )
      memcpy_0(&v20->_Bx._Buf[_Off], &v7->_Bx._Buf[_Roff], v12);
    goto LABEL_104;
  }
  if ( v12 > v9 )
  {
    if ( _Roff > _Off )
    {
      if ( _Off + v9 > _Roff )
      {
        if ( this->_Myres < 0x10 )
          v35 = this;
        else
          v35 = (std::string *)this->_Bx._Ptr;
        if ( this->_Myres < 0x10 )
          v36 = this;
        else
          v36 = (std::string *)this->_Bx._Ptr;
        if ( v9 )
          memmove(&v36->_Bx._Buf[_Off], &v35->_Bx._Buf[_Roff], v9);
        if ( this->_Myres < 0x10 )
          v37 = this;
        else
          v37 = (std::string *)this->_Bx._Ptr;
        if ( this->_Myres < 0x10 )
          v38 = this;
        else
          v38 = (std::string *)this->_Bx._Ptr;
        if ( v16 )
          memmove(&v38->_Bx._Buf[_Off + v12], &v37->_Bx._Buf[_Off + v9], v16);
        if ( this->_Myres < 0x10 )
          v39 = this;
        else
          v39 = (std::string *)this->_Bx._Ptr;
        if ( this->_Myres < 0x10 )
          v40 = this;
        else
          v40 = (std::string *)this->_Bx._Ptr;
        v25 = v12 - v9;
        if ( v12 != v9 )
        {
          v26 = &v39->_Bx._Buf[_Roff + v12];
          v27 = &v40->_Bx._Buf[_Off + v9];
          goto LABEL_103;
        }
        goto LABEL_104;
      }
      if ( this->_Myres < 0x10 )
        v32 = this;
      else
        v32 = (std::string *)this->_Bx._Ptr;
      if ( this->_Myres < 0x10 )
        v33 = this;
      else
        v33 = (std::string *)this->_Bx._Ptr;
      if ( v16 )
        memmove(&v33->_Bx._Buf[_Off + v12], &v32->_Bx._Buf[_Off + v9], v16);
      if ( this->_Myres < 0x10 )
        v34 = this;
      else
        v34 = (std::string *)this->_Bx._Ptr;
      if ( this->_Myres < 0x10 )
        v31 = this;
      else
        v31 = (std::string *)this->_Bx._Ptr;
      if ( !v12 )
        goto LABEL_104;
      v26 = &v34->_Bx._Buf[_Roff - v9 + v12];
    }
    else
    {
      if ( this->_Myres < 0x10 )
        v28 = this;
      else
        v28 = (std::string *)this->_Bx._Ptr;
      if ( this->_Myres < 0x10 )
        v29 = this;
      else
        v29 = (std::string *)this->_Bx._Ptr;
      if ( v16 )
        memmove(&v29->_Bx._Buf[_Off + v12], &v28->_Bx._Buf[_Off + v9], v16);
      if ( this->_Myres < 0x10 )
        v30 = this;
      else
        v30 = (std::string *)this->_Bx._Ptr;
      if ( this->_Myres < 0x10 )
        v31 = this;
      else
        v31 = (std::string *)this->_Bx._Ptr;
      if ( !v12 )
        goto LABEL_104;
      v26 = &v30->_Bx._Buf[_Roff];
    }
    v27 = &v31->_Bx._Buf[_Off];
    v25 = v12;
    goto LABEL_103;
  }
  if ( this->_Myres < 0x10 )
    v21 = this;
  else
    v21 = (std::string *)this->_Bx._Ptr;
  if ( this->_Myres < 0x10 )
    v22 = this;
  else
    v22 = (std::string *)this->_Bx._Ptr;
  if ( v12 )
    memmove(&v22->_Bx._Buf[_Off], &v21->_Bx._Buf[_Roff], v12);
  if ( this->_Myres < 0x10 )
    v23 = this;
  else
    v23 = (std::string *)this->_Bx._Ptr;
  if ( this->_Myres < 0x10 )
    v24 = this;
  else
    v24 = (std::string *)this->_Bx._Ptr;
  if ( v16 )
  {
    v25 = v16;
    v26 = &v23->_Bx._Buf[_Off + v9];
    v27 = &v24->_Bx._Buf[_Off + v12];
LABEL_103:
    memmove(v27, v26, v25);
  }
LABEL_104:
  v41 = this->_Myres < 0x10;
  this->_Mysize = v17;
  if ( v41 )
    v42 = this;
  else
    v42 = (std::string *)this->_Bx._Ptr;
  v42->_Bx._Buf[v17] = 0;
  return this;
}
