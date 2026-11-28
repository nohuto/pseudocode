/*
 * XREFs of ?overflow@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAAHH@Z @ 0x1802CEF20
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x1801BA8B0 (--$_Allocate@D@std@@YAPEAD_KPEAD@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1802D002C (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::overflow(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this,
        unsigned int meta)
{
  char *v5; // rdx
  char *v6; // rcx
  size_t v7; // rsi
  unsigned __int64 v8; // rcx
  int v9; // r14d
  char *v10; // rdi
  char *v11; // r15
  char **v12; // rax
  bool v13; // zf
  char **IGnext; // rax
  char **IPfirst; // rdx
  char *v16; // rcx
  int v17; // r14d
  int v18; // r8d
  char *v19; // r9
  char *v20; // r10
  char *v21; // rcx
  int v22; // edx

  if ( meta == -1 )
    return 0LL;
  v5 = *this->_IPnext;
  if ( v5 && v5 < &v5[*this->_IPcount] )
    goto LABEL_28;
  if ( (this->mode_ & 2) == 0 )
    return 0xFFFFFFFFLL;
  v6 = *this->_IPnext;
  if ( v6 )
    v7 = (size_t)&v6[*this->_IPcount - (unsigned __int64)*this->_IGfirst];
  else
    v7 = 0LL;
  v8 = v7 >> 1;
  v9 = v7;
  if ( v7 >> 1 < 0x100 )
    v8 = 256LL;
  v10 = 0LL;
  v11 = *this->_IGfirst;
  if ( v8 )
  {
    do
    {
      if ( ~v8 >= v7 )
        break;
      v8 >>= 1;
    }
    while ( v8 );
    if ( v8 )
    {
      v9 = v8 + v7;
      v10 = std::_Allocate<char>(v8 + v7, 0LL);
    }
  }
  if ( v7 )
    memcpy_0(v10, v11, v7);
  if ( this->is_allocated_ )
    operator delete(v11);
  this->is_allocated_ = 1;
  if ( v7 )
  {
    IPfirst = this->_IPfirst;
    this->putend_ += v10 - v11;
    v16 = &(*IPfirst)[v10 - v11];
    v17 = v9 - (*(_DWORD *)IPfirst - (_DWORD)v11);
    v18 = *(_DWORD *)this->_IPnext - *(_DWORD *)IPfirst;
    v19 = *this->_IGnext;
    v20 = *this->_IGfirst;
    *IPfirst = v16;
    *this->_IPnext = v16;
    *this->_IPcount = v17;
    *this->_IPcount -= v18;
    *this->_IPnext += v18;
    if ( (this->mode_ & 1) != 0 )
    {
      v21 = &v10[(int)v19 - (int)v20];
      v22 = (int)&(*this->_IPnext)[-(_DWORD)v21];
      *this->_IGfirst = v10;
      *this->_IGnext = v21;
      *this->_IGcount = v22 + 1;
      goto LABEL_28;
    }
    *this->_IGfirst = v10;
    IGnext = this->_IGnext;
LABEL_27:
    *IGnext = 0LL;
    *this->_IGcount = (int)v10;
    goto LABEL_28;
  }
  v12 = this->_IPfirst;
  this->putend_ = v10;
  *v12 = v10;
  *this->_IPnext = v10;
  *this->_IPcount = v9;
  v13 = (this->mode_ & 1) == 0;
  *this->_IGfirst = v10;
  IGnext = this->_IGnext;
  if ( v13 )
    goto LABEL_27;
  *IGnext = v10;
  *this->_IGcount = 1;
LABEL_28:
  std::streambuf::sputc(this, meta);
  return meta;
}
