/*
 * XREFs of ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x180278A40
 * Callers:
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026D850 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DE1C (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ?end@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@XZ @ 0x180275DC8 (-end@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x180277724 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
 */

_QWORD *__fastcall std::string::push_back(_QWORD *a1, char a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  char *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = std::string::end(a1, &v8);
  if ( a1[3] < 0x10uLL )
    v5 = a1;
  else
    v5 = (_QWORD *)*a1;
  v6 = 0LL;
  if ( *v4 )
    v6 = (char *)(*v4 - (_QWORD)v5);
  return std::string::insert(a1, v6, 1uLL, a2);
}
