/*
 * XREFs of ?erase@?$vector@DV?$allocator@D@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x180117238
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18010B6B0 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ?resize@?$vector@DV?$allocator@D@std@@@std@@QEAAX_K@Z @ 0x1801176B4 (-resize@-$vector@DV-$allocator@D@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 */

char **__fastcall std::vector<char>::erase(_QWORD *a1, char **a2, char *a3, char *a4)
{
  size_t v7; // rdi
  char **result; // rax

  if ( a3 == (char *)*a1 && a4 == (char *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v7 = a1[1] - (_QWORD)a4;
    memmove_0(a3, a4, v7);
    a1[1] = &a3[v7];
  }
  result = a2;
  *a2 = a3;
  return result;
}
