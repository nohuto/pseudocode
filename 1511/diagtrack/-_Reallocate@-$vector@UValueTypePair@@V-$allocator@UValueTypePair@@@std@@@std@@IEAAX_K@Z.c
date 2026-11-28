/*
 * XREFs of ?_Reallocate@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x1800F59E8
 * Callers:
 *     ?_Reserve@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x1800F5B6C (-_Reserve@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x180086414 (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F2050 (--$_Uninit_move@PEAUValueTypePair@@PEAU1@V-$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValue.c)
 */

__int64 __fastcall std::vector<ValueTypePair>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  ValueTypePair *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  ValueTypePair *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (ValueTypePair *)operator new(40 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ValueTypePair *,ValueTypePair *,std::allocator<ValueTypePair>,ValueTypePair>(
      *(struct ValueTypePair **)a1,
      *(struct ValueTypePair **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v6 = v5 / 40;
  if ( *(_QWORD *)a1 )
  {
    std::vector<PropertyKey>::_Destroy(v5, *(void ***)a1, *(void ***)(a1 + 8));
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = (char *)v4 + 40 * a2;
  result = 5 * v6;
  *(_QWORD *)(a1 + 8) = (char *)v4 + 40 * v6;
  *(_QWORD *)a1 = v4;
  return result;
}
