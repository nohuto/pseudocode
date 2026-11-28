/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@U_GUID@@K@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006998C
 * Callers:
 *     std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x180069870 (std--vector_std--pair__GUID_unsigned_long__std--allocator_std--pair__GUID_unsigned_long_____--_R.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *,std::allocator<std::pair<_GUID,unsigned long>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 16);
      }
      a3 += 20LL;
      a1 += 20LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
