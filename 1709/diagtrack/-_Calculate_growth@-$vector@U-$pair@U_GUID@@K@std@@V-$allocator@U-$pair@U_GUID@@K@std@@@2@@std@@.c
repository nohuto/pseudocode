/*
 * XREFs of ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x180127A64
 * Callers:
 *     std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x18011F0B4 (std--vector_std--pair__GUID_unsigned_long__std--allocator_std--pair__GUID_unsigned_long_____--_R.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  v1 = (a1[2] - *a1) / 20LL;
  v2 = v1 >> 1;
  if ( v1 > 0xCCCCCCCCCCCCCCCLL - (v1 >> 1) )
    return 10LL;
  result = v2 + v1;
  if ( v2 + v1 < 0xA )
    return 10LL;
  return result;
}
