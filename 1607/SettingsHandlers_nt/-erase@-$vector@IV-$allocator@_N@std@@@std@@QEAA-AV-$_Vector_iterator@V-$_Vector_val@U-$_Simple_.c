/*
 * XREFs of ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x180276A84
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18012F53C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180130A10 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x180279330 (-resize@-$vector@HV-$allocator@H@std@@@std@@QEAAX_KAEBH@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::erase(_QWORD *a1, _QWORD *a2, void *a3, const void *a4)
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
    v7 = (a1[1] - (_QWORD)a4) & 0xFFFFFFFFFFFFFFFCuLL;
    memmove_0(a3, a4, v7);
    v8 = (size_t)v4 + v7;
    v4 = a3;
    a1[1] = v8;
  }
  result = a2;
  *a2 = v4;
  return result;
}
