/*
 * XREFs of ?_Reserve@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083364
 * Callers:
 *     ?push_back@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1800830F0 (-push_back@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthetic.c)
 * Callees:
 *     ?_Reallocate@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083284 (-_Reallocate@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthet.c)
 *     ?_Grow_to@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEBA_K_K@Z @ 0x180083430 (-_Grow_to@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  char *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // r10

  v2 = a1[1];
  result = (char *)(0x2E8BA2E8BA2E8BA3LL * (a1[2] - v2));
  if ( !((a1[2] - v2) / 176) )
  {
    v4 = (v2 - *a1) / 176;
    if ( v4 == 0x1745D1745D1745DLL )
      JsonThrowLengthError("vector<T> too long");
    v5 = std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Grow_to(a1, v4 + 1);
    return std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Reallocate(v6, v5);
  }
  return result;
}
