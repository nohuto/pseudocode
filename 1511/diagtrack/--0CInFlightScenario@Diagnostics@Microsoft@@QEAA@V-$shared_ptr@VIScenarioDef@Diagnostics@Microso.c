/*
 * XREFs of ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180063994
 * Callers:
 *     ??$?0AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_Ref_count_obj@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180063FB4 (--$-0AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@-$_Ref_count_obj@VCInFlightSce.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetStateModel@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@XZ @ 0x180062CB0 (-GetStateModel@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCScenarioSta.c)
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180076ED0 (-_Destroy@-$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
GUID *__fastcall Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(GUID *pguid, __int64 *a2)
{
  __int64 *v4; // r15
  __int64 (__fastcall *v5)(__int64, __int64); // rdi
  _QWORD *StateModel; // rax
  bool v7; // bp
  std::_Ref_count_base *v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64); // rdi
  __int64 *v10; // rax
  __int64 v11; // rcx
  std::_Ref_count_base *v12; // rbx
  void (__fastcall *v14)(std::_Ref_count_base *); // rdi
  void (__fastcall *v15)(std::_Ref_count_base *); // rdi
  _BYTE v16[8]; // [rsp+28h] [rbp-60h] BYREF
  std::_Ref_count_base *v17; // [rsp+30h] [rbp-58h]
  _BYTE v18[8]; // [rsp+38h] [rbp-50h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-48h]
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+18h] BYREF

  *pguid = GUID_NULL;
  *(_QWORD *)&pguid[1].Data1 = 0LL;
  *(_QWORD *)pguid[1].Data4 = 0LL;
  *(_QWORD *)&pguid[2].Data1 = 0LL;
  *(_QWORD *)pguid[2].Data4 = 0LL;
  v4 = (__int64 *)&pguid[3];
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&pguid[3].Data1, a2);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_DWORD *)&pguid[1].Data2 = SystemTimeAsFileTime.dwHighDateTime;
  pguid[1].Data1 = SystemTimeAsFileTime.dwLowDateTime;
  CoCreateGuid(pguid);
  v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 216LL);
  if ( v5 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetStateModel )
    StateModel = (_QWORD *)Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetStateModel(*v4, (__int64)v16);
  else
    StateModel = (_QWORD *)v5(*v4, (__int64)v16);
  v7 = *StateModel != 0LL;
  v8 = v17;
  if ( v17 && _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 2, 0xFFFFFFFF) == 1 )
  {
    v14 = **(void (__fastcall ***)(std::_Ref_count_base *))v8;
    if ( (char *)v14 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy(v8);
    else
      v14(v8);
    std::_Ref_count_base::_Decwref(v8);
  }
  if ( v7 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 216LL);
    v10 = (__int64 *)(v9 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetStateModel
                    ? Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetStateModel(*v4, (__int64)v18)
                    : v9(*v4, (__int64)v18));
    Microsoft::Diagnostics::CInFlightScenario::CopyStateModel(v11, *v10, &pguid[2].Data1);
    v12 = v19;
    if ( v19 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 2, 0xFFFFFFFF) == 1 )
      {
        v15 = **(void (__fastcall ***)(std::_Ref_count_base *))v12;
        if ( (char *)v15 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy )
          std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy(v12);
        else
          v15(v12);
        std::_Ref_count_base::_Decwref(v12);
      }
    }
  }
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)a2);
  return pguid;
}
