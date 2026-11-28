/*
 * XREFs of ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x18024E360
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18024E454 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800EF718 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

void __fastcall std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(
        std::basic_streambuf<unsigned short> *this)
{
  std::locale *v2; // rdi

  this->__vftable = (std::basic_streambuf<unsigned short>_vtbl *)std::basic_streambuf<unsigned short>::`vftable';
  v2 = (std::locale *)operator new(8uLL);
  if ( v2 )
    v2->_Ptr = std::locale::_Init(1);
  else
    v2 = 0LL;
  this->_Plocale = v2;
  this->_IGfirst = &this->_Gfirst;
  this->_IPfirst = &this->_Pfirst;
  this->_IGnext = &this->_Gnext;
  this->_IPnext = &this->_Pnext;
  this->_IGcount = &this->_Gcount;
  this->_IPcount = &this->_Pcount;
  this->_Pfirst = 0LL;
  *this->_IPnext = 0LL;
  *this->_IPcount = 0;
  *this->_IGfirst = 0LL;
  *this->_IGnext = 0LL;
  *this->_IGcount = 0;
}
