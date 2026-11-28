/*
 * XREFs of ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8
 * Callers:
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x1800FF9A0 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x18026F59C (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEAA@XZ.c)
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x1802769E0 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1802BE13C (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1802BE468 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 *     ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ @ 0x1802C12F0 (--0-$basic_streambuf@DU-$char_traits@D@std@@@std@@IEAA@XZ.c)
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1802C2508 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 *     ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1802CE690 (-getloc@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AVlocale@std@@XZ.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z @ 0x1800FF8FC (-_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z.c)
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800FF96C (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::locale::_Locimp *__fastcall std::locale::_Init(bool _Do_incref)
{
  std::locale::_Locimp *Ptr; // rbx
  std::_Lockit _Lock; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  Ptr = global_locale._Ptr;
  if ( !global_locale._Ptr )
  {
    Ptr = std::locale::_Locimp::_New_Locimp(0);
    std::locale::_Setgloballocale(Ptr);
    Ptr->_Catmask = 63;
    std::_Yarn<char>::operator=(&Ptr->_Name, "C");
    std::locale::_Locimp::_Clocptr = Ptr;
    Ptr->_Incref(Ptr);
    std::classic_locale._Ptr = std::locale::_Locimp::_Clocptr;
  }
  if ( _Do_incref )
    Ptr->_Incref(Ptr);
  std::_Lockit::~_Lockit(&_Lock);
  return Ptr;
}
