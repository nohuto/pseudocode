/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800112A4
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180011384 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800114DC (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef@bond@@0@Z @ 0x1802CF1D8 (-_Destroy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef.c)
 */

char *__fastcall std::vector<bond::StructDef>::_Reallocate(_QWORD *a1, unsigned __int64 a2, __int64 a3, int a4)
{
  char *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r14
  char *result; // rax
  void *v10; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v6 = (char *)operator new(224 * a2), (v10 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
      *a1,
      a1[1],
      (_DWORD)v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v7 = a1[1] - *a1;
  v8 = v7 / 224;
  if ( *a1 )
  {
    std::vector<bond::StructDef>::_Destroy(v7, *a1);
    operator delete((void *)*a1);
  }
  a1[2] = &v6[224 * a2];
  result = &v6[224 * v8];
  a1[1] = result;
  *a1 = v6;
  return result;
}
