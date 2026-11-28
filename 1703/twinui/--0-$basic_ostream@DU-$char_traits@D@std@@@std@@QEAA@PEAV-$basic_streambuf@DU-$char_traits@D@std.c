/*
 * XREFs of ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x1802C1254
 * Callers:
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1802C1188 (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 * Callees:
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x1802769E0 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?widen@?$basic_ios@DU?$char_traits@D@std@@@std@@QEBADD@Z @ 0x1802D06E0 (-widen@-$basic_ios@DU-$char_traits@D@std@@@std@@QEBADD@Z.c)
 */

void __fastcall std::ostream::ostream(std::ostream *this, std::streambuf *_Strbuf, bool a3)
{
  std::ios *v4; // rdi

  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)] = std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)this->gap0 + 4LL) - 16;
  v4 = (std::ios *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
  std::ios_base::_Init(v4);
  v4->_Mystrbuf = _Strbuf;
  v4->_Tiestr = 0LL;
  v4->_Fillch = std::ios::widen(v4, 32);
  if ( !v4->_Mystrbuf )
    std::ios_base::clear(v4, LOBYTE(v4->_Mystate) | 4, 0);
}
