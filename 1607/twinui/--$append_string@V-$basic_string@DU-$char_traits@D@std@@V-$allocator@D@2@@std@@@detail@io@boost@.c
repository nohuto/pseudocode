/*
 * XREFs of ??$append_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@_K2@Z @ 0x1803BA188
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803D4D7C (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::detail::append_string<std::string>(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rax

  if ( a2[3] < 0x10uLL )
    v4 = a2;
  else
    v4 = (_QWORD *)*a2;
  if ( a2[3] >= 0x10uLL )
    a2 = (_QWORD *)*a2;
  return std::string::append(a1, (char *)a2 + a3, (char *)v4 + a4);
}
