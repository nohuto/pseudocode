/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180068FB4
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006AFA0 (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18006900C (-_Reserve@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v5; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Reserve(a1);
  v5 = *(_QWORD **)(a1 + 8);
  if ( v5 )
  {
    *v5 = *a2;
    result = a2[1];
    v5[1] = result;
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
