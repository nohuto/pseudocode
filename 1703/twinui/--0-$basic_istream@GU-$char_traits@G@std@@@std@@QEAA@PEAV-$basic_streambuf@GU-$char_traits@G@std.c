/*
 * XREFs of ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x18026F4C0
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18026F690 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x1802769E0 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::basic_istream<unsigned short>::basic_istream<unsigned short>(
        std::basic_istream<unsigned short> *this,
        std::ios_base_vtbl *_Strbuf,
        bool a3)
{
  std::ios_base *v4; // rdi
  std::locale *v5; // rax
  const std::ctype<unsigned short> *v6; // rbx
  __int64 v7; // rdx
  std::locale result; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h]

  v9 = 0;
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)] = std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)this->gap0 + 4LL) - 24;
  this->_Chcount = 0LL;
  v4 = (std::ios_base *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
  std::ios_base::_Init(v4);
  v4[1].__vftable = _Strbuf;
  v4[1]._Stdstr = 0LL;
  v5 = std::ios_base::getloc(v4, &result);
  v6 = std::use_facet<std::ctype<unsigned short>>(v5);
  std::locale::~locale(&result);
  LOBYTE(v7) = 32;
  LOWORD(v4[1]._Mystate) = v6->do_widen((std::ctype<unsigned short> *)v6, v7);
  if ( !v4[1].__vftable )
    std::ios_base::clear(v4, v4->_Mystate | 4, 0);
}
