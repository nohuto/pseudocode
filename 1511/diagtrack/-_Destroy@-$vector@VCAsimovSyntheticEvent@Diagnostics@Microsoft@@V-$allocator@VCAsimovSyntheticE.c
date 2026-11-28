/*
 * XREFs of ?_Destroy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@0@Z @ 0x180084108
 * Callers:
 *     ?_Reallocate@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083284 (-_Reallocate@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthet.c)
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800840C8 (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Destroy(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _QWORD),
        __int64 (__fastcall ***a3)(_QWORD, _QWORD))
{
  __int64 (__fastcall ***v4)(_QWORD, _QWORD); // rdi
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = (**v4)(v4, 0LL);
      v4 += 22;
    }
    while ( v4 != a3 );
  }
  return result;
}
