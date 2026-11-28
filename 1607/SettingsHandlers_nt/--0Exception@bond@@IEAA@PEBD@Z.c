/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x18026571C
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18026B870 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18026F470 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180008F80 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ??0exception@@QEAA@XZ_0 @ 0x1800197D8 (--0exception@@QEAA@XZ_0.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, char *a2)
{
  exception::exception(this);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &bond::Exception::`vftable';
  std::string::assign((_QWORD *)this + 3, a2);
  return this;
}
