/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180125D0C
 * Callers:
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x180127E94 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     _lambda_196a4c062d2d800b4642474164c19358_::operator() @ 0x1802296F0 (_lambda_196a4c062d2d800b4642474164c19358_--operator().c)
 * Callees:
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z @ 0x18009DF84 (-length@-$char_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18011A030 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x180129600 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, _WORD *a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax

  v6 = std::char_traits<wchar_t>::length(a2);
  v8 = (_QWORD *)std::wstring::insert(a3, v7, a2, v6, 0);
  std::wstring::wstring(a1, v8);
  return a1;
}
