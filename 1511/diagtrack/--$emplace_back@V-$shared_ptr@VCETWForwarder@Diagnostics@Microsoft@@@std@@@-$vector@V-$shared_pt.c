/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180069218
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006AFA0 (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028138 (-_Reserve@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v5; // rcx

  result = a1[2];
  if ( a1[1] == result )
    result = std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Reserve(a1);
  v5 = (_QWORD *)a1[1];
  if ( v5 )
  {
    *v5 = *a2;
    result = a2[1];
    v5[1] = result;
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  a1[1] += 16LL;
  return result;
}
