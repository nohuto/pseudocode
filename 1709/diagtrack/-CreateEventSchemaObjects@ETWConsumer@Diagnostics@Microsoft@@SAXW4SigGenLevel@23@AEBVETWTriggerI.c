/*
 * XREFs of ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x18000EEBC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBQEBG_JX@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEBQEBG$$QEA_J@Z @ 0x18000EE40 (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBQEBG_JX@std@@YA-AV-$unique_ptr@VA.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050500 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ?HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005F94C (-HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-.c)
 *     ??1?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180074DC8 (--1-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011F788 (--$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VEventS.c)
 *     ??1?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801202C8 (--1-$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U-$default_delete@VEventSignatureB.c)
 *     ??R?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventSignatureBuilder@Diagnostics@Microsoft@@@Z @ 0x180120C34 (--R-$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventSignatureB.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::CreateEventSchemaObjects(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 result; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 FullyQualifiedName; // rax
  _QWORD *v14; // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  result = (__int64)&retaddr;
  if ( (*(_BYTE *)(a2 + 325) & 0x50) != 0 )
  {
    if ( a1 )
    {
      v9 = (__int64 *)std::make_unique<Microsoft::Diagnostics::EventSignatureBuilder,,void>(&v17);
      if ( a4 != v9 )
      {
        v10 = *v9;
        *v9 = 0LL;
        v11 = *a4;
        *a4 = v10;
        if ( v11 )
          std::default_delete<Microsoft::Diagnostics::EventSignatureBuilder>::operator()();
      }
      std::unique_ptr<Microsoft::Diagnostics::EventSignatureBuilder>::~unique_ptr<Microsoft::Diagnostics::EventSignatureBuilder>(&v17);
    }
    result = (unsigned int)(a1 - 3);
    if ( (unsigned int)result <= 1
      || a1 == 2
      && (v12 = (__int64)*(&xmmword_18026EB58 + 1),
          FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2),
          result = Microsoft::Diagnostics::SchemaRequestManager::HasRequestForEventName(v12, FullyQualifiedName),
          (_BYTE)result) )
    {
      v17 = 0x400000000000LL;
      v14 = std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,unsigned short const * const &,__int64,void>(
              v15,
              a2,
              &v17);
      std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=(a3, v14);
      return std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>(v15);
    }
  }
  return result;
}
