/*
 * XREFs of ?erase@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x180235A60
 * Callers:
 *     ?resize@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x180235EBC (-resize@-$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V-$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@.c)
 * Callees:
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 */

char **__fastcall std::vector<CHX_MTF_DS::UDPLexTerm *>::erase(_QWORD *a1, char **a2, char *a3, char *a4)
{
  size_t v7; // rdi
  char **result; // rax

  if ( a3 == (char *)*a1 && a4 == (char *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v7 = (a1[1] - (_QWORD)a4) & 0xFFFFFFFFFFFFFFF8uLL;
    memmove_0(a3, a4, v7);
    a1[1] = &a3[v7];
  }
  result = a2;
  *a2 = a3;
  return result;
}
