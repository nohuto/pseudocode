/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1802CEE28
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801089D8 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180108AEC (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180118718 (-_Getcat@-$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1802C4E58 (--8locale@std@@QEBA_NAEBV01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002C078 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
std::string *__fastcall std::locale::name(std::locale *this, std::string *result)
{
  std::locale::_Locimp *Ptr; // rax
  std::string *v4; // rax
  char v5; // bl
  char *Myptr; // rdx
  char v7; // bl
  std::string v9; // [rsp+30h] [rbp-58h] BYREF
  std::string v10; // [rsp+50h] [rbp-38h] BYREF

  Ptr = this->_Ptr;
  if ( this->_Ptr )
  {
    Myptr = Ptr->_Name._Myptr;
    if ( !Myptr )
      Myptr = &Ptr->_Name._Nul;
    std::string::string(&v10, Myptr);
    v5 = 2;
  }
  else
  {
    v9._Myres = 15LL;
    v9._Mysize = 0LL;
    v9._Bx._Buf[0] = 0;
    v4 = &v9;
    v5 = 1;
  }
  std::string::string(result, v4);
  v7 = v5 | 4;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    std::string::_Tidy(&v10, 1, 0LL);
  }
  if ( (v7 & 1) != 0 )
    std::string::_Tidy(&v9, 1, 0LL);
  return result;
}
