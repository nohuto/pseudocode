/*
 * XREFs of ??1locale@std@@QEAA@XZ @ 0x180074EB4
 * Callers:
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180030D58 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180074E90 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     _std::_Regex_traits_unsigned_short_::_Getctype_::_1_::dtor$0 @ 0x180091E3A (_std--_Regex_traits_unsigned_short_--_Getctype_--_1_--dtor$0.c)
 *     ??1?$regex_traits@G@std@@QEAA@XZ @ 0x1801091E8 (--1-$regex_traits@G@std@@QEAA@XZ.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x18010AC84 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     _std::_Regex_traits_unsigned_short_::_Getcoll_::_1_::dtor$0 @ 0x18010ACC5 (_std--_Regex_traits_unsigned_short_--_Getcoll_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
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
