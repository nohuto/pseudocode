/*
 * XREFs of ?seekpos@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAA?AV?$fpos@H@std@@V45@H@Z @ 0x1802CFEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::fpos<int> *__fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::seekpos(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this,
        std::fpos<int> *result,
        std::fpos<int> *pos,
        char which)
{
  __int64 v5; // r10
  char **IPnext; // r8
  char *v8; // rax
  char **IGnext; // rcx
  char **IGfirst; // rdx
  int v11; // edx
  char **v12; // rcx
  int v13; // edx
  char **v14; // rcx

  v5 = pos->_Myoff + SLODWORD(pos->_Fpos);
  IPnext = this->_IPnext;
  v8 = *IPnext;
  if ( *IPnext && this->putend_ < v8 )
    this->putend_ = v8;
  if ( v5 == -1 )
  {
    result->_Fpos = 0LL;
    result->_Mystate = 0;
    result->_Myoff = -1LL;
    return result;
  }
  if ( (which & 1) != 0 )
  {
    IGnext = this->_IGnext;
    if ( *IGnext )
    {
      if ( v5 >= 0 )
      {
        IGfirst = this->_IGfirst;
        if ( v5 <= this->putend_ - *IGfirst )
        {
          v11 = v5 + *(_DWORD *)IGfirst - *(_DWORD *)IGnext;
          *this->_IGcount -= v11;
          *this->_IGnext += v11;
          if ( (which & 2) == 0 )
            goto LABEL_19;
          v12 = this->_IPnext;
          if ( !*v12 )
            goto LABEL_19;
          v13 = *(_DWORD *)this->_IGnext - *(_DWORD *)v12;
          goto LABEL_17;
        }
      }
LABEL_18:
      v5 = -1LL;
      goto LABEL_19;
    }
  }
  if ( (which & 2) == 0 )
    goto LABEL_18;
  if ( !*IPnext )
    goto LABEL_18;
  if ( v5 < 0 )
    goto LABEL_18;
  v14 = this->_IGfirst;
  if ( v5 > this->putend_ - *v14 )
    goto LABEL_18;
  v13 = v5 + *(_DWORD *)v14 - *(_DWORD *)IPnext;
LABEL_17:
  *this->_IPcount -= v13;
  *this->_IPnext += v13;
LABEL_19:
  result->_Fpos = 0LL;
  result->_Mystate = 0;
  result->_Myoff = v5;
  return result;
}
