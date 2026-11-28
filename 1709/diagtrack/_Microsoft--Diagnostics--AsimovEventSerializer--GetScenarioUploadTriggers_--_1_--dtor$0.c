/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor$0 @ 0x18003B61E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x18003AEEC (--1-$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CBKPEAVI.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::map<unsigned long,Microsoft::Diagnostics::ITriggerInst *>::~map<unsigned long,Microsoft::Diagnostics::ITriggerInst *>(*(char ***)(a2 + 96));
  }
}
