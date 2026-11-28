/*
 * XREFs of ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180277690
 * Callers:
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x180263C84 (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QEAA@PEAV-$basic_streambuf@GU-$char_traits@G@st.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18029DBC0 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001D3C4 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180126808 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x180272504 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_ios<unsigned short>::init(__int64 a1, __int64 a2)
{
  std::locale *v4; // rax
  const struct std::locale::facet *v5; // rbx
  __int64 v6; // rdx
  __int64 result; // rax
  char v8; // [rsp+40h] [rbp+8h] BYREF

  std::ios_base::_Init((std::ios_base *)a1);
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 80) = 0LL;
  v4 = std::ios_base::getloc(a1, (std::locale *)&v8);
  v5 = std::use_facet<std::ctype<unsigned short>>(v4);
  std::locale::~locale((std::locale *)&v8);
  LOBYTE(v6) = 32;
  result = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v5 + 96LL))(v5, v6);
  *(_WORD *)(a1 + 88) = result;
  if ( !*(_QWORD *)(a1 + 72) )
    return std::basic_ios<unsigned short>::setstate(a1, 4LL, 0LL);
  return result;
}
