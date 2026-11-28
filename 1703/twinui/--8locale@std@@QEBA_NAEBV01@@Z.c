/*
 * XREFs of ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1802C4E58
 * Callers:
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1802BE13C (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1802BE468 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x18002C1EC (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x1802CC490 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHPEBD@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1802CEE28 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::locale::operator==(std::locale *this, std::locale *_Loc)
{
  char v4; // si
  char v5; // di
  std::string *v6; // rax
  const std::string *v7; // rbx
  std::string *v8; // rax
  std::string v10; // [rsp+30h] [rbp-88h] BYREF
  std::string result; // [rsp+50h] [rbp-68h] BYREF
  std::string v12; // [rsp+70h] [rbp-48h] BYREF

  v4 = 0;
  v5 = 0;
  if ( this->_Ptr == _Loc->_Ptr
    || (v6 = std::locale::name(this, &v12), v5 = 1, std::string::compare(v6, "*"))
    && (v7 = std::locale::name(_Loc, &result),
        v8 = std::locale::name(this, &v10),
        v5 = 7,
        !(unsigned int)std::string::compare(v8, v7)) )
  {
    v4 = 1;
  }
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    std::string::_Tidy(&v10, 1, 0LL);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::string::_Tidy(&result, 1, 0LL);
  }
  if ( (v5 & 1) != 0 )
    std::string::_Tidy(&v12, 1, 0LL);
  return v4;
}
