/*
 * XREFs of ?_Init@ios_base@std@@IEAAXXZ @ 0x180272504
 * Callers:
 *     ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x180263E1C (--0-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@PEAV-$basic_streambuf@DU-$char_traits@D@std.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180277690 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0locale@std@@QEAA@XZ @ 0x18004EA7C (--0locale@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1802745E0 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

void __fastcall std::ios_base::_Init(std::ios_base *this)
{
  std::locale *v1; // rbx
  std::locale *v3; // rax

  v1 = 0LL;
  *((_DWORD *)this + 6) = 513;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 5) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 4) = 6LL;
  std::ios_base::clear(this, 0, 0);
  v3 = (std::locale *)operator new(8uLL);
  if ( v3 )
    v1 = std::locale::locale(v3);
  *((_QWORD *)this + 8) = v1;
}
