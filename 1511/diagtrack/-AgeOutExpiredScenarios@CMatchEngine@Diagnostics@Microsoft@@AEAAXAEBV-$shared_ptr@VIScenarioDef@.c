/*
 * XREFs of ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180062F6C
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800630A0 (-GetId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x1800630D8 (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?GetMaxDurationMs@CInFlightScenario@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800636B4 (-GetMaxDurationMs@CInFlightScenario@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18007C2C4 (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180088C10 (-GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(
        __int64 a1,
        Microsoft::Diagnostics::CScenarioDefCacheWrapper **a2)
{
  __int64 **v2; // rax
  const struct _GUID *(__fastcall *v4)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden); // rdi
  const struct _GUID *Id; // rax
  __int64 **v6; // rsi
  __int64 *v7; // rbx
  Microsoft::Diagnostics::CInFlightScenario *v8; // r14
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  Microsoft::Diagnostics::CInFlightScenario *v11; // rdi
  unsigned int MaxDurationMs; // [rsp+38h] [rbp-59h] BYREF
  int v14; // [rsp+3Ch] [rbp-55h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-51h] BYREF
  Microsoft::Diagnostics::CInFlightScenario *v16[3]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-29h] BYREF
  const struct _GUID *v19; // [rsp+88h] [rbp-9h]
  int v20; // [rsp+90h] [rbp-1h]
  int v21; // [rsp+94h] [rbp+3h]
  Microsoft::Diagnostics::CInFlightScenario *v22; // [rsp+98h] [rbp+7h]
  int v23; // [rsp+A0h] [rbp+Fh]
  int v24; // [rsp+A4h] [rbp+13h]
  int *v25; // [rsp+A8h] [rbp+17h]
  int v26; // [rsp+B0h] [rbp+1Fh]
  int v27; // [rsp+B4h] [rbp+23h]
  unsigned int *p_MaxDurationMs; // [rsp+B8h] [rbp+27h]
  int v29; // [rsp+C0h] [rbp+2Fh]
  int v30; // [rsp+C4h] [rbp+33h]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v2 = (__int64 **)&retaddr;
  v16[2] = (Microsoft::Diagnostics::CInFlightScenario *)-2LL;
  if ( !*(_BYTE *)(a1 + 40) )
  {
    v4 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden))(*(_QWORD *)*a2 + 32LL);
    if ( v4 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetId )
      Id = Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetId(*a2);
    else
      Id = v4(*a2);
    v2 = (__int64 **)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                       a1 + 16,
                       Id);
    v6 = v2;
    v7 = *v2;
    while ( v7 != v6[1] )
    {
      v8 = (Microsoft::Diagnostics::CInFlightScenario *)*v7;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v9 = *((_QWORD *)v8 + 2);
      LODWORD(v10) = 0;
      if ( SystemTimeAsFileTime != v9 )
        v10 = (*(_QWORD *)&SystemTimeAsFileTime - v9) / 0x2710uLL;
      LODWORD(v2) = Microsoft::Diagnostics::CInFlightScenario::GetMaxDurationMs(v8);
      if ( (unsigned int)v10 <= (unsigned int)v2 )
        break;
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v16, v7);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v6, v17, v7);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v11 = v16[0];
        v19 = Microsoft::Diagnostics::CInFlightScenario::GetId(v16[0]);
        v20 = 16;
        v21 = 0;
        v22 = v11;
        v23 = 16;
        v24 = 0;
        v14 = 0;
        v25 = &v14;
        v26 = 4;
        v27 = 0;
        MaxDurationMs = Microsoft::Diagnostics::CInFlightScenario::GetMaxDurationMs(v11);
        p_MaxDurationMs = &MaxDurationMs;
        v29 = 4;
        v30 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B0C9, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LODWORD(v2) = std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v16);
    }
  }
  return (int)v2;
}
