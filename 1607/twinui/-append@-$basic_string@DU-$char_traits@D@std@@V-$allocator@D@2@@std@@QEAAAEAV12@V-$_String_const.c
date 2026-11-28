/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x1803D1214
 * Callers:
 *     ??$append_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@_K2@Z @ 0x1803BA188 (--$append_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@io@boost@.c)
 * Callees:
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1802938F4 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?end@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@XZ @ 0x1803D20D8 (-end@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x1803D5AB8 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z.c)
 */

_QWORD *__fastcall std::string::append(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  char v15; // [rsp+50h] [rbp+8h] BYREF
  char v16; // [rsp+68h] [rbp+20h] BYREF

  v6 = *(_QWORD *)std::string::end(a1, &v15);
  v7 = (_QWORD *)std::string::end(a1, &v16);
  if ( a2 == a3 )
  {
    if ( a1[3] < 0x10uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    v9 = 0LL;
    if ( v6 )
      v10 = v6 - *v7;
    else
      v10 = 0LL;
    if ( *v7 )
      v9 = *v7 - (_QWORD)v8;
    std::string::erase(a1, v9, v10);
  }
  else
  {
    if ( a1[3] < 0x10uLL )
      v11 = a1;
    else
      v11 = (_QWORD *)*a1;
    LODWORD(v12) = 0;
    if ( v6 )
      v13 = v6 - *v7;
    else
      LODWORD(v13) = 0;
    if ( *v7 )
      v12 = *v7 - (_QWORD)v11;
    std::string::replace((_DWORD)a1, v12, v13, a2, a3 - a2);
  }
  return a1;
}
