/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800A8AE0
 * Callers:
 *     ?FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800A94C4 (-FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18008C038 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, const void **a2, const void **a3)
{
  const void **v4; // rax

  v4 = std::wstring::insert(a3, (__int64)a2, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::wstring(a1, v4);
  return a1;
}
