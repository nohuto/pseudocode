/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x1800E26D8
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800EA394 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18000A5A0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ??0exception@@QEAA@XZ_0 @ 0x18001B9DC (--0exception@@QEAA@XZ_0.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, char *a2)
{
  exception::exception(this);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::assign((_QWORD *)this + 3, a2);
  return this;
}
