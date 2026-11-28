/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012F5BC
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180133844 (-_Reallocate@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<std::pair<unsigned long,std::vector<ValueTypePair>> *,std::pair<unsigned long,std::vector<ValueTypePair>> *,std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>,std::pair<unsigned long,std::vector<ValueTypePair>>>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx
  _DWORD *i; // rbx
  _DWORD *v7; // [rsp+50h] [rbp+18h]
  _DWORD *v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a3 + 6;
      v4 = a1 + 3;
      do
      {
        if ( a3 )
        {
          *a3 = *((_DWORD *)v4 - 6);
          *(v3 - 2) = 0LL;
          *(v3 - 1) = 0LL;
          *v3 = 0LL;
          *(v3 - 2) = *(v4 - 2);
          *(v3 - 1) = *(v4 - 1);
          *v3 = *v4;
          *(v4 - 2) = 0LL;
          *(v4 - 1) = 0LL;
          *v4 = 0LL;
        }
        a3 += 8;
        v7 = a3;
        v3 += 4;
        v4 += 4;
      }
      while ( v4 - 3 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = v8; i != v7; i += 8 )
      std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>(i);
    throw;
  }
  return a3;
}
