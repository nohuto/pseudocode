/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180009E60
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180008C60 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800C906C (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 *     ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x1800C9118 (--0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x18012C3F8 (--0invalid_operation@pplx@@QEAA@AEBV01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18022C6A0 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180009B90 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x180068B40 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180068BDC (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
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
