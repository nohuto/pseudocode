/*
 * XREFs of ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944
 * Callers:
 *     ?ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180022B04 (-ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x180022B50 (-AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 *     ?HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180022BC4 (-HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4Trigge.c)
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40 (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x180022E18 (-FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ClearEventStoresOnOptInChange@CLifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E46B8 (-ClearEventStoresOnOptInChange@CLifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTenantManager::DoForEachTenant(__int64 ***a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 **v3; // rdi
  __int64 *v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebp
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v3 = *a1;
  v4 = **a1;
  while ( v4 != (__int64 *)v3 )
  {
    v5 = *(_QWORD *)(v2 + 56);
    if ( !v5 )
    {
      std::_Xbad_function_call();
      JUMPOUT(0x1800BDCDDLL);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4[8]);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x10C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)v6);
      v13 = *(_QWORD *)(v2 + 56);
      if ( v13 )
      {
        LOBYTE(v12) = v13 != v2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
        *(_QWORD *)(v2 + 56) = 0LL;
      }
      return v7;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v8 = (__int64 *)v4[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
  v10 = *(_QWORD *)(v2 + 56);
  if ( v10 )
  {
    LOBYTE(a2) = v10 != v2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a2);
    *(_QWORD *)(v2 + 56) = 0LL;
  }
  return 0LL;
}
