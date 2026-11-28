/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180009210
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180006DA0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x180110A34 (--0invalid_operation@pplx@@QEAA@AEBV01@@Z.c)
 *     ??0?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x180263300 (--0-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x180265414 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18026576C (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 *     ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x180265C70 (--0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z.c)
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180279C4C (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z @ 0x180279F78 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V_ea_180279F78.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1802CEBD8 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180008C80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800A9354 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x1800A93F8 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

_QWORD *__fastcall std::string::string(_QWORD *a1, _QWORD *Src)
{
  _QWORD *v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  void *v6; // rcx
  bool v7; // cf
  _QWORD *v8; // rax
  _BYTE *v10; // rax

  a1[3] = 15LL;
  v3 = Src;
  a1[2] = 0LL;
  *(_BYTE *)a1 = 0;
  v4 = Src[2];
  if ( a1 == Src )
  {
    std::string::erase(a1, v4);
    std::string::erase(a1, 0LL, 0LL);
    return a1;
  }
  if ( v4 == -1LL )
    std::_Xlength_error("string too long");
  v5 = a1[3];
  if ( v5 < v4 )
  {
    std::string::_Copy((__int64)a1, v4, 0LL);
    if ( v4 )
      goto LABEL_5;
    return a1;
  }
  if ( v4 )
  {
LABEL_5:
    if ( v3[3] >= 0x10uLL )
      v3 = (_QWORD *)*v3;
    if ( a1[3] >= 0x10uLL )
      v6 = (void *)*a1;
    else
      v6 = a1;
    memcpy_0(v6, v3, v4);
    v7 = a1[3] < 0x10uLL;
    a1[2] = v4;
    if ( v7 )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    *((_BYTE *)v8 + v4) = 0;
    return a1;
  }
  a1[2] = 0LL;
  if ( v5 >= 0x10 )
    v10 = (_BYTE *)*a1;
  else
    v10 = a1;
  *v10 = 0;
  return a1;
}
