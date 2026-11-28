/*
 * XREFs of ?_Reallocate@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800D52C4
 * Callers:
 *     ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800D53C0 (-_Reserve@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAUTriggerInfo@@PEAU1@V?$allocator@UTriggerInfo@@@std@@U1@@std@@YAPEAUTriggerInfo@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UTriggerInfo@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D3938 (--$_Uninit_move@PEAUTriggerInfo@@PEAU1@V-$allocator@UTriggerInfo@@@std@@U1@@std@@YAPEAUTriggerIn.c)
 */

_OWORD *__fastcall std::vector<TriggerInfo>::_Reallocate(void **a1, unsigned __int64 a2)
{
  _OWORD *v4; // rbx
  __int64 v5; // r14
  _OWORD *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x76B981DAE6076BLL || (v4 = operator new(552 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<TriggerInfo *,TriggerInfo *,std::allocator<TriggerInfo>,TriggerInfo>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 552;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = (char *)v4 + 552 * a2;
  result = (_OWORD *)((char *)v4 + 552 * v5);
  a1[1] = result;
  *a1 = v4;
  return result;
}
