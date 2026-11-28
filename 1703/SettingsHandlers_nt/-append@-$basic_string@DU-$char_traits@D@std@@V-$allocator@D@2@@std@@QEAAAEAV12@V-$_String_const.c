/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x1800EDCA0
 * Callers:
 *     ??$append_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@_K2@Z @ 0x1800DCBBC (--$append_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@io@boost@.c)
 * Callees:
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x18006F39C (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?end@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@XZ @ 0x1800EEDE0 (-end@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x1800F0F04 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z.c)
 */

_QWORD *__fastcall std::string::append(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  char v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(_QWORD *)std::string::end(a1, &v11);
  v7 = *(_QWORD *)std::string::end(a1, &v12);
  if ( a2 == a3 )
  {
    if ( a1[3] < 0x10uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    std::string::erase(
      a1,
      (v7 - (_QWORD)v8) & ((unsigned __int128)-(__int128)v7 >> 64),
      (v6 - v7) & -(__int64)(v6 != 0));
  }
  else
  {
    if ( a1[3] < 0x10uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    std::string::replace(
      a1,
      (v7 - (_QWORD)v9) & ((unsigned __int128)-(__int128)v7 >> 64),
      (v6 - v7) & -(__int64)(v6 != 0),
      a2,
      a3 - a2);
  }
  return a1;
}
