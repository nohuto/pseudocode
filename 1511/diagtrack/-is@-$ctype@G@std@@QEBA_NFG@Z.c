/*
 * XREFs of ?is@?$ctype@G@std@@QEBA_NFG@Z @ 0x1800889DC
 * Callers:
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x180088970 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?do_scan_is@?$ctype@G@std@@MEBAPEBGFPEBG0@Z @ 0x18010B0F0 (-do_scan_is@-$ctype@G@std@@MEBAPEBGFPEBG0@Z.c)
 *     ?do_scan_not@?$ctype@G@std@@MEBAPEBGFPEBG0@Z @ 0x18010B150 (-do_scan_not@-$ctype@G@std@@MEBAPEBGFPEBG0@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::ctype<unsigned short>::is(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a3);
}
