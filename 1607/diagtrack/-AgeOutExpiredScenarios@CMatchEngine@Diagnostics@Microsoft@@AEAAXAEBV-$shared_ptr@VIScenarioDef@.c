/*
 * XREFs of ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C70B8
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C9818 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?IsExpired@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C4384 (-IsExpired@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x1800C7090 (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800C9CB8 (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(__int64 a1, _QWORD *a2)
{
  const void *v3; // rax
  __int64 v4; // rsi
  __int64 *v5; // rbx
  __int64 v7; // rdi
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v12; // [rsp+40h] [rbp-51h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-49h]
  __int64 v14; // [rsp+50h] [rbp-41h]
  _BYTE v15[16]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v17; // [rsp+88h] [rbp-9h]
  int v18; // [rsp+90h] [rbp-1h]
  int v19; // [rsp+94h] [rbp+3h]
  __int64 v20; // [rsp+98h] [rbp+7h]
  int v21; // [rsp+A0h] [rbp+Fh]
  int v22; // [rsp+A4h] [rbp+13h]
  int *v23; // [rsp+A8h] [rbp+17h]
  int v24; // [rsp+B0h] [rbp+1Fh]
  int v25; // [rsp+B4h] [rbp+23h]
  int *v26; // [rsp+B8h] [rbp+27h]
  int v27; // [rsp+C0h] [rbp+2Fh]
  int v28; // [rsp+C4h] [rbp+33h]

  v14 = -2LL;
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v3 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
    v4 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
           (__int64 *)(a1 + 8),
           v3);
    v5 = *(__int64 **)v4;
    while ( v5 != *(__int64 **)(v4 + 8)
         && Microsoft::Diagnostics::CInFlightScenario::IsExpired((Microsoft::Diagnostics::CInFlightScenario *)*v5) )
    {
      std::shared_ptr<long>::shared_ptr<long>(&v12, v5);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v4, v15, v5);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v7 = v12;
        v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 56) + 32LL))(*(_QWORD *)(v12 + 56));
        v18 = 16;
        v19 = 0;
        v20 = v7;
        v21 = 16;
        v22 = 0;
        v10 = 0;
        v23 = &v10;
        v24 = 4;
        v25 = 0;
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 56) + 88LL))(*(_QWORD *)(v7 + 56));
        v26 = &v11;
        v27 = 4;
        v28 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F9F1, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)v16);
      }
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
    }
  }
}
