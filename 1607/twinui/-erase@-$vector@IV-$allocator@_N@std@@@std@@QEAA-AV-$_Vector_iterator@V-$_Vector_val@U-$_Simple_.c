/*
 * XREFs of ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1803D3474
 * Callers:
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1803BC918 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1803D0F38 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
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
    memmove(a3, a4, v7);
    v8 = (size_t)v4 + v7;
    v4 = a3;
    a1[1] = v8;
  }
  result = a2;
  *a2 = v4;
  return result;
}
