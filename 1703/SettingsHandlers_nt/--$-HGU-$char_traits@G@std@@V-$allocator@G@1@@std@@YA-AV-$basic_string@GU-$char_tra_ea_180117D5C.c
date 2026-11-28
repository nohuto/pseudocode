/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180117D5C
 * Callers:
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18011A028 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     _lambda_505c72441598709c9c8de5d7f4303e6c_::operator() @ 0x18023F754 (_lambda_505c72441598709c9c8de5d7f4303e6c_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18006FE0C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18011BCDC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, _WORD *a2, void *a3)
{
  _QWORD *v5; // rax

  std::char_traits<unsigned short>::length(a2);
  v5 = (_QWORD *)std::wstring::insert(a3);
  std::wstring::wstring(a1, v5);
  return a1;
}
