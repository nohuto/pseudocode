/*
 * XREFs of ?erase@?$vector@GV?$allocator@G@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x180124C80
 * Callers:
 *     ?resize@?$vector@GV?$allocator@G@std@@@std@@QEAAX_K@Z @ 0x1801253F8 (-resize@-$vector@GV-$allocator@G@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned short>::erase(_QWORD *a1, _QWORD *a2, void *a3, const void *a4)
{
  void *v4; // rdi
  size_t v7; // rbx
  size_t v8; // rax
  _QWORD *result; // rax

  v4 = a3;
  if ( a3 == (void *)*a1 && a4 == (const void *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v7 = 2 * ((__int64)(a1[1] - (_QWORD)a4) >> 1);
    memmove_0(a3, a4, v7);
    v8 = (size_t)v4 + v7;
    v4 = a3;
    a1[1] = v8;
  }
  result = a2;
  *a2 = v4;
  return result;
}
