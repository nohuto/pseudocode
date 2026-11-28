/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18003EEE8
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x1800171EC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18003ED64 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800184D4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18003F044 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x18003F0A8 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _BYTE *a2, unsigned __int64 a3)
{
  void *v6; // rcx
  bool v7; // cf
  _QWORD *v8; // rax
  _QWORD *v10; // rax

  if ( (unsigned __int8)std::string::_Inside() )
  {
    if ( a1[3] < 0x10uLL )
      v10 = a1;
    else
      v10 = (_QWORD *)*a1;
    return std::string::assign(a1, a1, a2 - (_BYTE *)v10, a3);
  }
  else
  {
    if ( (unsigned __int8)std::string::_Grow(a1, a3, 0LL) )
    {
      if ( a1[3] < 0x10uLL )
        v6 = a1;
      else
        v6 = (void *)*a1;
      if ( a3 )
        memcpy_0(v6, a2, a3);
      v7 = a1[3] < 0x10uLL;
      a1[2] = a3;
      if ( v7 )
        v8 = a1;
      else
        v8 = (_QWORD *)*a1;
      *((_BYTE *)v8 + a3) = 0;
    }
    return a1;
  }
}
