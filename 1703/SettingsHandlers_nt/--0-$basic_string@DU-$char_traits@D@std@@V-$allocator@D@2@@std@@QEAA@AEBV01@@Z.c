/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000A830
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180009090 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??0?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1800E0A50 (--0-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x1800E2030 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800E2724 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 *     ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x1800E2848 (--0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z.c)
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800F18A4 (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z @ 0x1800F1AD4 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V_ea_1800F1AD4.c)
 *     ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x1800FFD94 (--0invalid_operation@pplx@@QEAA@AEBV01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18026E598 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18000A2B0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x18006F39C (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x18006F438 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

const void **__fastcall std::string::string(const void **Src, const void **a2)
{
  const void **v3; // rsi
  size_t v4; // rdi
  unsigned __int64 v5; // rax
  void *v6; // rcx
  bool v7; // cf
  _QWORD *v8; // rax
  _BYTE *v10; // rax

  Src[3] = (const void *)15;
  v3 = a2;
  Src[2] = 0LL;
  *(_BYTE *)Src = 0;
  v4 = (size_t)a2[2];
  if ( Src == a2 )
  {
    std::string::erase(Src, a2[2]);
    std::string::erase(Src, 0LL, 0LL);
    return Src;
  }
  if ( v4 == -1LL )
    std::_Xlength_error("string too long");
  v5 = (unsigned __int64)Src[3];
  if ( v5 < v4 )
  {
    std::string::_Copy(Src, (unsigned __int64)a2[2], 0LL);
    if ( !v4 )
      return Src;
  }
  else if ( !v4 )
  {
    Src[2] = 0LL;
    if ( v5 < 0x10 )
      v10 = Src;
    else
      v10 = *Src;
    *v10 = 0;
    return Src;
  }
  if ( (unsigned __int64)v3[3] >= 0x10 )
    v3 = (const void **)*v3;
  if ( (unsigned __int64)Src[3] >= 0x10 )
    v6 = (void *)*Src;
  else
    v6 = Src;
  memcpy_0(v6, v3, v4);
  v7 = (unsigned __int64)Src[3] < 0x10;
  Src[2] = (const void *)v4;
  if ( v7 )
    v8 = Src;
  else
    v8 = *Src;
  *((_BYTE *)v8 + v4) = 0;
  return Src;
}
