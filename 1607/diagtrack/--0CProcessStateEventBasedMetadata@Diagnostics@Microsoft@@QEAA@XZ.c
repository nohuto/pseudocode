/*
 * XREFs of ??0CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003660
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020360 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??0?$unordered_set@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000212C (--0-$unordered_set@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CProcessStateEventBasedMetadata *__fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::CProcessStateEventBasedMetadata(
        Microsoft::Diagnostics::CProcessStateEventBasedMetadata *this)
{
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::CProcessStateEventBasedMetadata::`vftable';
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  std::unordered_set<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::unordered_set<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>((__int64)this + 128);
  return this;
}
