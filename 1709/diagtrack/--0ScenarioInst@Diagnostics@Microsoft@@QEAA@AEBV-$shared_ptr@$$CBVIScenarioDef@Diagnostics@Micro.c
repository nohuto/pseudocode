/*
 * XREFs of ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800D3AA8
 * Callers:
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800A1B68 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800A1C40 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenario_ea_1800A1C40.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D91A0 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVScenarioStateModelDef@12@@Z @ 0x1800D143C (--0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVScenarioStateModelDef@12@@Z.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D3DF4 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1800E0578 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=8
GUID *__fastcall Microsoft::Diagnostics::ScenarioInst::ScenarioInst(GUID *pguid, __int64 *a2, GUID *a3)
{
  GUID **Data4; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  const struct Microsoft::Diagnostics::ScenarioStateModelDef *v9; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v10; // rax
  Microsoft::Diagnostics::ScenarioStateModelInst *v11; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v12; // rsi
  Microsoft::Diagnostics::ScenarioStateModelInst *v14; // [rsp+28h] [rbp-30h]
  GUID *v15; // [rsp+60h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+20h] BYREF

  v15 = pguid;
  *(_QWORD *)&pguid[1].Data1 = 0LL;
  *(_QWORD *)pguid[1].Data4 = 0LL;
  LOBYTE(pguid[2].Data1) = 0;
  Data4 = (GUID **)pguid[2].Data4;
  *(_QWORD *)pguid[2].Data4 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &pguid[3].Data1,
    a2);
  LOBYTE(pguid[4].Data1) = 0;
  *(_QWORD *)pguid[4].Data4 = 0LL;
  *(_QWORD *)&pguid[5].Data1 = 0LL;
  *(_QWORD *)pguid[4].Data4 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buyheadnode(
                                v7,
                                v6);
  *(_QWORD *)pguid[5].Data4 = 0LL;
  *(_QWORD *)&pguid[7].Data1 = 0LL;
  *(_QWORD *)pguid[7].Data4 = 7LL;
  LOWORD(pguid[6].Data1) = 0;
  *(_QWORD *)&pguid[8].Data1 = 0LL;
  *(_QWORD *)pguid[8].Data4 = 0LL;
  *(_QWORD *)&pguid[9].Data1 = 0LL;
  *(_QWORD *)pguid[9].Data4 = 0LL;
  *(_QWORD *)&pguid[10].Data1 = 0LL;
  *(_QWORD *)pguid[10].Data4 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_DWORD *)&pguid[1].Data2 = SystemTimeAsFileTime.dwHighDateTime;
  pguid[1].Data1 = SystemTimeAsFileTime.dwLowDateTime;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
    *pguid = *a3;
  else
    CoCreateGuid(pguid);
  v9 = (const struct Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&pguid[3].Data1 + 136LL))(*(_QWORD *)&pguid[3].Data1);
  v14 = (Microsoft::Diagnostics::ScenarioStateModelInst *)operator new(0xB8uLL);
  v10 = Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst(v14, v9);
  v11 = v10;
  if ( Data4 != &v15 )
  {
    v11 = 0LL;
    v12 = (Microsoft::Diagnostics::ScenarioStateModelInst *)*Data4;
    *Data4 = (GUID *)v10;
    if ( !v12 )
      goto LABEL_11;
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v12);
    operator delete(v12);
  }
  if ( v11 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v11);
    operator delete(v11);
  }
LABEL_11:
  *(GUID *)(*Data4)->Data4 = *pguid;
  return pguid;
}
