/*
 * XREFs of ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18026FC50
 * Callers:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18026FCB8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??_E?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180270570 (--_E-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>(
        std::basic_stringbuf<unsigned short> *this)
{
  bool v1; // zf

  v1 = (this->_Mystate & 1) == 0;
  this->__vftable = (std::basic_stringbuf<unsigned short>_vtbl *)std::basic_stringbuf<unsigned short>::`vftable';
  if ( !v1 )
    operator delete(*(void **)this->_IGfirst);
  *this->_IGfirst = 0LL;
  *this->_IGnext = 0LL;
  *this->_IGcount = 0;
  *this->_IPfirst = 0LL;
  *this->_IPnext = 0LL;
  *this->_IPcount = 0;
  this->_Mystate &= ~1u;
  this->_Seekhigh = 0LL;
  std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(this);
}
