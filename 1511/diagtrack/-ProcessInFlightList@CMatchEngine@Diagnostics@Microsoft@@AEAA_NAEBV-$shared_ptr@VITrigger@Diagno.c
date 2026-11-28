/*
 * XREFs of ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetMatchBehavior@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA?AW4MatchBehavior@@XZ @ 0x180062C60 (-GetMatchBehavior@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA-AW4MatchBehavior@@XZ.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180062F6C (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 *     ?GetId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800630A0 (-GetId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x1800630D8 (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180063280 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ?IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180063C5C (-IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180064844 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800651EC (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18007C2C4 (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180089C88 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(__int64 a1, __int64 *a2, __int64 *a3)
{
  const struct _GUID *(__fastcall *v5)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden); // rdi
  const struct _GUID *Id; // rax
  __int64 **v7; // r15
  __int64 (__fastcall *v8)(__int64); // rdi
  char MatchBehavior; // al
  char v10; // bl
  char v11; // di
  int v12; // r13d
  __int64 v13; // r12
  __int64 *i; // rbx
  _QWORD *v16; // rax
  __int64 *v17; // r15
  __int64 v18; // rax
  _QWORD *v19; // rsi
  _QWORD *v20; // rbx
  _QWORD *v21; // rsi
  _QWORD *v22; // rbx
  __int64 v23[2]; // [rsp+28h] [rbp-71h] BYREF
  _QWORD v24[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 **v25; // [rsp+48h] [rbp-51h]
  __int64 v26; // [rsp+50h] [rbp-49h] BYREF
  char v27[16]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v28; // [rsp+70h] [rbp-29h] BYREF
  __int64 v29; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v30[12]; // [rsp+90h] [rbp-9h] BYREF
  char v31; // [rsp+100h] [rbp+67h]
  __int64 *v33; // [rsp+110h] [rbp+77h] BYREF
  int v34; // [rsp+118h] [rbp+7Fh]

  v33 = a3;
  v30[2] = -2LL;
  v5 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden))(*(_QWORD *)*a3 + 32LL);
  if ( v5 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetId )
    Id = Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetId((Microsoft::Diagnostics::CScenarioDefCacheWrapper *)*a3);
  else
    Id = v5((Microsoft::Diagnostics::CScenarioDefCacheWrapper *)*a3);
  v7 = (__int64 **)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                     a1 + 16,
                     Id);
  v25 = v7;
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 280LL);
  if ( v8 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMatchBehavior )
    MatchBehavior = Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMatchBehavior(*a3);
  else
    MatchBehavior = v8(*a3);
  v31 = MatchBehavior;
  v10 = MatchBehavior;
  Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(a1, a3);
  v11 = 0;
  v12 = 0;
  v13 = ((char *)v7[1] - (char *)*v7) >> 4;
  v34 = 1;
  if ( v10 == 2 )
  {
    v12 = v13 - 1;
    v34 = -1;
    LODWORD(v13) = -1;
  }
  while ( v12 != (_DWORD)v13 )
  {
    if ( ((char *)v7[1] - (char *)*v7) >> 4 <= (unsigned __int64)v12 )
      std::_Xout_of_range("invalid vector<T> subscript");
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
      v23,
      &(*v7)[2 * v12]);
    v16 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v26, a2);
    if ( (unsigned __int8)Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v23[0], v16) )
    {
      if ( *(_BYTE *)(a1 + 41) && *(_QWORD *)(a1 + 32) )
      {
        v19 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v28, v23);
        v20 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v30, v33);
        (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(a1 + 32))(1LL, v20, v19);
      }
      v17 = v33;
      while ( 1 )
      {
        v18 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v27);
        if ( !(unsigned __int8)Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v23[0], v18) )
          break;
        if ( *(_BYTE *)(a1 + 41) && *(_QWORD *)(a1 + 32) )
        {
          v21 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                  &v29,
                  v23);
          v22 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                  v24,
                  v17);
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(a1 + 32))(2LL, v22, v21);
        }
      }
      Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(a1, v33, v23);
      v11 = 1;
      v7 = v25;
      if ( (unsigned __int8)(v31 - 1) <= 1u )
      {
        std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v23);
        break;
      }
    }
    std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v23);
    v12 += v34;
  }
  for ( i = *v7; i != v7[1]; i += 2 )
  {
    if ( Microsoft::Diagnostics::CScenarioStateModel::IsInSinkState(*(Microsoft::Diagnostics::CScenarioStateModel **)(*i + 32)) )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v24, i);
      i -= 2;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v7, &v33, i + 2);
      std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v24);
    }
  }
  return v11 != 0;
}
