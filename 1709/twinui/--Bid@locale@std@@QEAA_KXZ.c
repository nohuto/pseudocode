/*
 * XREFs of ??Bid@locale@std@@QEAA_KXZ @ 0x18024F0B8
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18024DE74 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18024DF58 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18024E03C (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800EF544 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800EF5C8 (--1_Lockit@std@@QEAA@XZ.c)
 */

unsigned __int64 __fastcall std::locale::id::operator unsigned __int64(std::locale::id *this)
{
  std::_Lockit _Lock; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->_Id )
  {
    std::_Lockit::_Lockit(&_Lock, 0);
    if ( !this->_Id )
      this->_Id = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit(&_Lock);
  }
  return this->_Id;
}
