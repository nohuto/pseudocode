/*
 * XREFs of ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ @ 0x1802C12F0
 * Callers:
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x1802C1024 (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

void __fastcall std::streambuf::streambuf(std::streambuf *this)
{
  std::locale *v2; // rdi

  this->__vftable = (std::streambuf_vtbl *)std::streambuf::`vftable';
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
