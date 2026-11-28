/*
 * XREFs of ?seekoff@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAA?AV?$fpos@H@std@@_JHH@Z @ 0x1802CFD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::fpos<int> *__fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::seekoff(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this,
        std::fpos<int> *result,
        __int64 off,
        int way,
        char which)
{
  char **IPnext; // rcx
  char *v8; // rax
  char *v9; // rdx
  char **v10; // rcx
  int v11; // edx
  __int64 v12; // rax
  char *v13; // rdx
  std::fpos<int> *v14; // rax

  IPnext = this->_IPnext;
  v8 = *IPnext;
  if ( *IPnext && this->putend_ < v8 )
    this->putend_ = v8;
  if ( (which & 1) == 0 || (v9 = *this->_IGnext) == 0LL )
  {
    if ( (which & 2) == 0 )
      goto LABEL_27;
    v13 = *IPnext;
    if ( !*IPnext )
      goto LABEL_27;
    if ( way == 2 )
    {
      off += this->putend_ - v13;
    }
    else
    {
      if ( way )
        goto LABEL_27;
      off += *this->_IPfirst - v13;
    }
    if ( *this->_IPfirst <= &v13[off] && &v13[off] <= this->putend_ )
    {
      *this->_IPcount -= off;
      v12 = (int)off;
      goto LABEL_17;
    }
LABEL_27:
    off = -1LL;
    goto LABEL_28;
  }
  if ( way == 2 )
  {
    off += this->putend_ - v9;
  }
  else if ( way )
  {
    if ( way != 1 || (which & 2) != 0 )
      goto LABEL_27;
  }
  else
  {
    off += *this->_IGfirst - v9;
  }
  if ( *this->_IGfirst > &v9[off] || &v9[off] > this->putend_ )
    goto LABEL_27;
  *this->_IGcount -= off;
  *this->_IGnext += (int)off;
  if ( (which & 2) != 0 )
  {
    v10 = this->_IPnext;
    if ( *v10 )
    {
      v11 = *(_DWORD *)this->_IGnext - *(_DWORD *)v10;
      *this->_IPcount -= v11;
      v12 = v11;
LABEL_17:
      *this->_IPnext += v12;
    }
  }
LABEL_28:
  result->_Fpos = 0LL;
  v14 = result;
  result->_Mystate = 0;
  result->_Myoff = off;
  return v14;
}
