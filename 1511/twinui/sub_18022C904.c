/*
 * XREFs of sub_18022C904 @ 0x18022C904
 * Callers:
 *     sub_18022C8CC @ 0x18022C8CC (sub_18022C8CC.c)
 * Callees:
 *     sub_18022C6E4 @ 0x18022C6E4 (sub_18022C6E4.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x18022C764 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18022C808 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18022C9A8 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

_QWORD *__fastcall sub_18022C904(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v8; // rcx
  bool v9; // cf
  _QWORD *v10; // rax

  if ( std::string::_Inside(a1, a2) )
  {
    if ( a1[3] < 0x10uLL )
      v6 = a1;
    else
      v6 = (_QWORD *)*a1;
    return std::string::assign(a1, a1, a2 - (_QWORD)v6, a3);
  }
  else
  {
    if ( sub_18022C6E4(a1, a3, 0) )
    {
      if ( a1[3] < 0x10uLL )
        v8 = a1;
      else
        v8 = (_QWORD *)*a1;
      std::char_traits<char>::copy(v8, a2, a3);
      v9 = a1[3] < 0x10uLL;
      a1[2] = a3;
      if ( v9 )
        v10 = a1;
      else
        v10 = (_QWORD *)*a1;
      *((_BYTE *)v10 + a3) = 0;
    }
    return a1;
  }
}
