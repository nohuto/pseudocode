/*
 * XREFs of ?underflow@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAAHXZ @ 0x1802D0510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::underflow(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this)
{
  char **IGnext; // r9
  char *v2; // rdx
  int *IGcount; // r10
  char *v5; // r8

  IGnext = this->_IGnext;
  v2 = *IGnext;
  if ( !*IGnext )
    return 0xFFFFFFFFLL;
  IGcount = this->_IGcount;
  if ( v2 < &v2[*IGcount] )
    return (unsigned __int8)*v2;
  if ( (this->mode_ & 1) == 0 )
    return 0xFFFFFFFFLL;
  v5 = *this->_IPnext;
  if ( !v5 || v2 >= v5 && v2 >= this->putend_ )
    return 0xFFFFFFFFLL;
  if ( this->putend_ < v5 )
    this->putend_ = v5;
  *IGcount = (int)&this->putend_[-*(_DWORD *)IGnext];
  return **(unsigned __int8 **)this->_IGnext;
}
