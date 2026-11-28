/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18022C808
 * Callers:
 *     sub_18022C904 @ 0x18022C904 (sub_18022C904.c)
 * Callees:
 *     sub_18014B634 @ 0x18014B634 (sub_18014B634.c)
 *     sub_18022C6E4 @ 0x18022C6E4 (sub_18022C6E4.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18022C9A8 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 *     sub_18022CAD0 @ 0x18022CAD0 (sub_18022CAD0.c)
 *     sub_18022CB74 @ 0x18022CB74 (sub_18022CB74.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rsi
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rcx
  bool v10; // cf
  _QWORD *v11; // rax

  v4 = a2[2];
  v6 = a2;
  if ( v4 < a3 )
    sub_18014B634("invalid string position");
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( a1 == a2 )
  {
    sub_18022CB74(a1, v8 + a3);
    sub_18022CAD0(a1, 0LL, a3);
  }
  else if ( sub_18022C6E4(a1, v8, 0) )
  {
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    if ( a1[3] < 0x10uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    std::char_traits<char>::copy(v9, (char *)v6 + a3, v8);
    v10 = a1[3] < 0x10uLL;
    a1[2] = v8;
    if ( v10 )
      v11 = a1;
    else
      v11 = (_QWORD *)*a1;
    *((_BYTE *)v11 + v8) = 0;
  }
  return a1;
}
