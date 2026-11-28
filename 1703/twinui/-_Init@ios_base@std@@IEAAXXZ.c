/*
 * XREFs of ?_Init@ios_base@std@@IEAAXXZ @ 0x1802769E0
 * Callers:
 *     ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x18026F4C0 (--0-$basic_istream@GU-$char_traits@G@std@@@std@@QEAA@PEAV-$basic_streambuf@GU-$char_traits@G@std.c)
 *     ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x1802C1254 (--0-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@PEAV-$basic_streambuf@DU-$char_traits@D@std.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

void __fastcall std::ios_base::_Init(std::ios_base *this)
{
  std::locale *v2; // rdi

  this->_Ploc = 0LL;
  this->_Stdstr = 0LL;
  this->_Except = 0;
  this->_Wide = 0LL;
  this->_Arr = 0LL;
  this->_Calls = 0LL;
  this->_Fmtfl = 513;
  this->_Prec = 6LL;
  std::ios_base::clear(this, 0, 0);
  v2 = (std::locale *)operator new(8uLL);
  if ( v2 )
    v2->_Ptr = std::locale::_Init(1);
  else
    v2 = 0LL;
  this->_Ploc = v2;
}
