/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180055588
 * Callers:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18005B5B0 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18004309C (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180044A44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::operator+<char>(char **Src, _QWORD *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v4; // rsi

  v2 = a2;
  Src[2] = 0LL;
  Src[3] = (char *)15;
  *(_BYTE *)Src = 0;
  v4 = a2 + 2;
  std::string::reserve(Src, a2[2] + 1LL);
  if ( v2[3] >= 0x10uLL )
    v2 = (_QWORD *)*v2;
  std::string::append((const void **)Src, v2, *v4);
  std::string::append((const void **)Src, "\n", 1uLL);
  return Src;
}
