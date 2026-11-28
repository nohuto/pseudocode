/*
 * XREFs of ??1locale@std@@QEAA@XZ @ 0x180012234
 * Callers:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18000A0C8 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     tidy_global @ 0x180012290 (tidy_global.c)
 *     ??1?$regex_traits@G@std@@QEAA@XZ @ 0x18011AC8C (--1-$regex_traits@G@std@@QEAA@XZ.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x180121F10 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     _std::_Regex_traits_unsigned_short_::_Getcoll_::_1_::dtor$0 @ 0x180121F51 (_std--_Regex_traits_unsigned_short_--_Getcoll_--_1_--dtor$0.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180121F90 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     _std::_Regex_traits_unsigned_short_::_Getctype_::_1_::dtor$0 @ 0x180121FD4 (_std--_Regex_traits_unsigned_short_--_Getctype_--_1_--dtor$0.c)
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x18022B7D0 (--_Glocale@std@@QEAAPEAXI@Z.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18022BEC0 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 *     _std::basic_ios_unsigned_short_std::char_traits_unsigned_short___::init_::_1_::dtor$0 @ 0x18022BF86 (_std--basic_ios_unsigned_short_std--char_traits_unsigned_short___--init_--_1_--dtor$0.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall std::locale::~locale(std::locale *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rax

  if ( *(_QWORD *)this )
  {
    v1 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    if ( v1 )
      (**v1)(v1, 1LL);
  }
}
