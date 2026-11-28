/*
 * XREFs of ??1?$unordered_map@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@56@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800C75CC
 * Callers:
 *     _Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine_::_1_::dtor$9 @ 0x180096835 (_Microsoft--Diagnostics--CMetadataEngine--CMetadataEngine_--_1_--dtor$9.c)
 * Callees:
 *     ??1?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800682E8 (--1-$pair@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@VCEventBa.c)
 */

void __fastcall std::unordered_map<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>>::~unordered_map<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>>(
        void **a1)
{
  void *v2; // rcx
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>::~pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>((__int64)(v3 + 2));
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
