/*
 * XREFs of ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F7B18
 * Callers:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800ECED0 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C0594 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ??_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EDA94 (--_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800F4FE4 (--$emplace_back@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagn.c)
 *     ??$make_unique@VStateDef@Diagnostics@Microsoft@@AEAEX@std@@YA?AV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@AEAE@Z @ 0x1800F7AD4 (--$make_unique@VStateDef@Diagnostics@Microsoft@@AEAEX@std@@YA-AV-$unique_ptr@VStateDef@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::ScenarioStateModelDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef(
        Microsoft::Diagnostics::ScenarioStateModelDef *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  char v7; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::Diagnostics::StateDef *v8; // [rsp+60h] [rbp+30h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>((__int64)this + 24);
  std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>((__int64)this + 88);
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  v7 = -6;
  v2 = std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,void>(&v8, &v7);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (unsigned __int64 *)this + 22,
    v2);
  if ( v8 )
    Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(v8);
  v7 = -5;
  v3 = std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,void>(&v8, &v7);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (unsigned __int64 *)this + 22,
    v3);
  if ( v8 )
    Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(v8);
  v7 = -4;
  v4 = std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,void>(&v8, &v7);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (unsigned __int64 *)this + 22,
    v4);
  if ( v8 )
    Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(v8);
  v7 = -3;
  v5 = std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,void>(&v8, &v7);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (unsigned __int64 *)this + 22,
    v5);
  if ( v8 )
    Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(v8);
  *((_QWORD *)this + 25) = **((_QWORD **)this + 22);
  return this;
}
