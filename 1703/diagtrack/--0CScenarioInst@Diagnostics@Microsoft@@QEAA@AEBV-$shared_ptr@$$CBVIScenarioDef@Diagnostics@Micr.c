/*
 * XREFs of ??0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801133DC
 * Callers:
 *     ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800F5F7C (--$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnost.c)
 *     ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801170B4 (--$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenari_ea_1801170B4.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180068C28 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??1CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F6350 (--1CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateInFlight@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180114248 (-CreateInFlight@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unique_ptr@VCScenarioStat.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
GUID *__fastcall Microsoft::Diagnostics::CScenarioInst::CScenarioInst(GUID *pguid, __int64 a2, GUID *a3)
{
  unsigned __int8 *Data4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int8 *v11; // rax
  __int64 v12; // rdx
  Microsoft::Diagnostics::CScenarioStateModelInst *v13; // rbx
  void *v14; // rbx
  void *Block[7]; // [rsp+20h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+20h] BYREF

  Block[1] = (void *)-2LL;
  *(_QWORD *)&pguid[1].Data1 = 0LL;
  *(_QWORD *)pguid[1].Data4 = 0LL;
  LOBYTE(pguid[2].Data1) = 0;
  Data4 = pguid[2].Data4;
  *(_QWORD *)pguid[2].Data4 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &pguid[3],
    a2);
  LOBYTE(pguid[4].Data1) = 0;
  Block[0] = pguid[4].Data4;
  *(_QWORD *)pguid[4].Data4 = 0LL;
  *(_QWORD *)&pguid[5].Data1 = 0LL;
  *(_QWORD *)pguid[4].Data4 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buyheadnode(
                                v7,
                                v6,
                                v8);
  *(_QWORD *)pguid[5].Data4 = 0LL;
  *(_QWORD *)&pguid[7].Data1 = 0LL;
  *(_QWORD *)pguid[7].Data4 = 7LL;
  LOWORD(pguid[6].Data1) = 0;
  *(_QWORD *)&pguid[8].Data1 = 0LL;
  *(_QWORD *)pguid[8].Data4 = 0LL;
  *(_QWORD *)&pguid[9].Data1 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_DWORD *)&pguid[1].Data2 = SystemTimeAsFileTime.dwHighDateTime;
  pguid[1].Data1 = SystemTimeAsFileTime.dwLowDateTime;
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
    *pguid = *a3;
  else
    CoCreateGuid(pguid);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&pguid[3].Data1 + 136LL))(*(_QWORD *)&pguid[3].Data1);
  v11 = (unsigned __int8 *)Microsoft::Diagnostics::CScenarioStateModelDef::CreateInFlight(v10, Block);
  if ( Data4 != v11 )
  {
    v12 = *(_QWORD *)v11;
    *(_QWORD *)v11 = 0LL;
    v13 = *(Microsoft::Diagnostics::CScenarioStateModelInst **)Data4;
    *(_QWORD *)Data4 = v12;
    if ( v13 )
    {
      Microsoft::Diagnostics::CScenarioStateModelInst::~CScenarioStateModelInst(v13);
      operator delete(v13);
    }
  }
  v14 = Block[0];
  if ( Block[0] )
  {
    Microsoft::Diagnostics::CScenarioStateModelInst::~CScenarioStateModelInst((Microsoft::Diagnostics::CScenarioStateModelInst *)Block[0]);
    operator delete(v14);
  }
  *(GUID *)(*(_QWORD *)Data4 + 8LL) = *pguid;
  return pguid;
}
