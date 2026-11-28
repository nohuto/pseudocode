/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1803A9408
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803A3C5C (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?_Grow_to@?$vector@EV?$allocator@E@std@@@std@@IEBA_K_K@Z @ 0x1803A765C (-_Grow_to@-$vector@EV-$allocator@E@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1803A8974 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x1803A92F4 (-erase@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

_QWORD *__fastcall std::vector<unsigned char>::resize(__int64 a1, unsigned __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // rdx
  char *v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  size_t v9; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  result = *(_QWORD **)(a1 + 8);
  v5 = *(_QWORD *)a1;
  v6 = (char *)result - *(_QWORD *)a1;
  if ( (unsigned __int64)v6 > a2 )
    return std::vector<unsigned char>::erase((_QWORD *)a1, &v10, (void *)(v5 + a2), *(const void **)(a1 + 8));
  if ( (unsigned __int64)v6 < a2 )
  {
    v7 = v5 - (_QWORD)result;
    v8 = v7 + a2;
    if ( *(_QWORD *)(a1 + 16) - (_QWORD)result < v7 + a2 )
    {
      if ( v7 - 1 < v8 )
        std::_Xlength_error("vector<T> too long");
      v9 = std::vector<unsigned char>::_Grow_to((_QWORD *)a1, (unsigned __int64)&v6[v8]);
      std::vector<unsigned char>::_Reallocate(a1, v9);
    }
    try
    {
      result = memset_0(*(void **)(a1 + 8), 0, a2 + *(_QWORD *)a1 - *(_QWORD *)(a1 + 8));
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy(v10);
      throw;
    }
    *(_QWORD *)(a1 + 8) = a2 + *(_QWORD *)a1;
  }
  return result;
}
