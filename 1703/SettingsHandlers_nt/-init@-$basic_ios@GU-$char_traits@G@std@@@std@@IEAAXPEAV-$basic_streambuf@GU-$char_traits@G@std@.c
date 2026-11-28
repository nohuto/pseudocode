/*
 * XREFs of ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180161EBC
 * Callers:
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x1801268C0 (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QEAA@PEAV-$basic_streambuf@GU-$char_traits@G@st.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1802410C4 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x1800EBDD4 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18010EB74 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::basic_ios<unsigned short>::init(std::ios_base *this, __int64 a2)
{
  std::locale *v4; // rax
  const struct std::locale::facet *v5; // rbx
  __int64 v6; // rdx
  char v7; // [rsp+40h] [rbp+8h] BYREF

  std::ios_base::_Init(this);
  *((_QWORD *)this + 9) = a2;
  *((_QWORD *)this + 10) = 0LL;
  v4 = std::ios_base::getloc((__int64)this, (std::locale *)&v7);
  v5 = std::use_facet<std::ctype<unsigned short>>(v4);
  std::locale::~locale((std::locale *)&v7);
  LOBYTE(v6) = 32;
  *((_WORD *)this + 44) = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v5 + 96LL))(
                            v5,
                            v6);
  if ( !*((_QWORD *)this + 9) )
    std::ios_base::clear(this, *((_BYTE *)this + 16) | 4, 0);
}
