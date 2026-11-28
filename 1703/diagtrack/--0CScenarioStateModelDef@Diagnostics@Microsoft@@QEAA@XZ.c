/*
 * XREFs of ??0CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E234
 * Callers:
 *     ??$make_unique@VCScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18012424C (--$make_unique@VCScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCScena.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4 (-_Tidy@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 *     ??$emplace_back@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18012B910 (--$emplace_back@V-$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U-$default_delete@VCStateDef@Dia.c)
 *     ??$make_unique@VCStateDef@Diagnostics@Microsoft@@E@std@@YA?AV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@0@$$QEAE@Z @ 0x18012BA74 (--$make_unique@VCStateDef@Diagnostics@Microsoft@@E@std@@YA-AV-$unique_ptr@VCStateDef@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::CScenarioStateModelDef *__fastcall Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef(
        Microsoft::Diagnostics::CScenarioStateModelDef *this)
{
  unsigned __int64 *v2; // rdi
  __int64 *v3; // rax
  void *v4; // rsi
  __int64 *v5; // rax
  void *v6; // rsi
  __int64 *v7; // rax
  void *v8; // rsi
  __int64 *v9; // rax
  void *v10; // rsi
  char v12; // [rsp+68h] [rbp+38h] BYREF
  void *Block; // [rsp+70h] [rbp+40h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v2 = (unsigned __int64 *)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v12 = -6;
  v3 = std::make_unique<Microsoft::Diagnostics::CStateDef,unsigned char>(&Block, &v12);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>(
    v2,
    v3);
  v4 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v4);
  }
  v12 = -5;
  v5 = std::make_unique<Microsoft::Diagnostics::CStateDef,unsigned char>(&Block, &v12);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>(
    v2,
    v5);
  v6 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v6);
  }
  v12 = -4;
  v7 = std::make_unique<Microsoft::Diagnostics::CStateDef,unsigned char>(&Block, &v12);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>(
    v2,
    v7);
  v8 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v8);
  }
  v12 = -3;
  v9 = std::make_unique<Microsoft::Diagnostics::CStateDef,unsigned char>(&Block, &v12);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>(
    v2,
    v9);
  v10 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v10);
  }
  *((_QWORD *)this + 9) = *(_QWORD *)*v2;
  return this;
}
