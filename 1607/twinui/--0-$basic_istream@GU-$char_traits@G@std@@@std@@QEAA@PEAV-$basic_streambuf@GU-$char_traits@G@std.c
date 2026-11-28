/*
 * XREFs of ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x180373634
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18037380C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180373290 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x180378BB4 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18037A370 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::basic_istream<unsigned short>::basic_istream<unsigned short>(_QWORD *a1, __int64 a2)
{
  std::ios_base *v4; // rsi
  std::locale *v5; // rax
  const struct std::locale::facet *v6; // rbx
  __int64 v7; // rdx
  char v9; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+50h] [rbp+18h]

  v10 = 0;
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 24;
  a1[1] = 0LL;
  v4 = (std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL));
  std::ios_base::_Init(v4);
  *((_QWORD *)v4 + 9) = a2;
  *((_QWORD *)v4 + 10) = 0LL;
  v5 = (std::locale *)std::ios_base::getloc(v4, &v9);
  v6 = std::use_facet<std::ctype<unsigned short>>(v5);
  std::locale::~locale((std::locale *)&v9);
  v7 = *(_QWORD *)v6;
  LOBYTE(v7) = 32;
  *((_WORD *)v4 + 44) = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v6 + 96LL))(
                          v6,
                          v7);
  if ( !*((_QWORD *)v4 + 9) )
    std::basic_ios<unsigned short>::setstate(v4, 4LL, 0LL);
  return a1;
}
