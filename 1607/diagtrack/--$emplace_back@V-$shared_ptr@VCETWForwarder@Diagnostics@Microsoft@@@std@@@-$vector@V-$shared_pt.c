/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800030F8
 * Callers:
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001B1C (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001D0C (--0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000215C (--0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002264 (--0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000236C (--0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002474 (--0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800036F4 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180003150 (-_Reserve@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v5; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reserve();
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
