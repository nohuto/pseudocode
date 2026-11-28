/*
 * XREFs of ?do_truename@?$numpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180275C60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800090A0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

_QWORD *__fastcall std::numpunct<char>::do_truename(__int64 a1, _QWORD *a2)
{
  std::string::string(a2, *(_BYTE **)(a1 + 40));
  return a2;
}
