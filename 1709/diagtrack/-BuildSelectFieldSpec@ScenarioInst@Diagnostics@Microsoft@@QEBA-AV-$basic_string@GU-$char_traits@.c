/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800D4968
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800D590C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180044B54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044B54.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBV45@W4MultiSelector@SelectFieldDirective@23@@Z @ 0x1800D6218 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D6414 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x1800F7CCC (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // si
  __int64 v5; // r13
  __int64 v6; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v7; // rdi
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v8; // rax
  Microsoft::Diagnostics::ScenarioStateModelDef *v9; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // rax
  const char *v11; // r9
  const struct Microsoft::Diagnostics::TransitionDef *v12; // r15
  __int64 v13; // rbx
  __int64 v14; // r12
  char v15; // r13
  _QWORD *v16; // rsi
  char **v17; // rax
  char v19; // [rsp+28h] [rbp-69h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v22; // [rsp+38h] [rbp-59h]
  _BYTE v23[32]; // [rsp+50h] [rbp-41h] BYREF
  char *Src[4]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v25[32]; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v3 = a3;
  v5 = a1;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v19 = 0;
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v6 + 104);
  v8 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v6 + 112);
  v22 = v8;
  while ( v7 != v8 )
  {
    v9 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 48)
                                                                                            + 136LL))(*(_QWORD *)(v5 + 48));
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(v9, v7);
    v12 = TransitionDefFromPathTuple;
    if ( !TransitionDefFromPathTuple )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        677LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v11);
      __debugbreak();
    }
    v13 = *((_QWORD *)TransitionDefFromPathTuple + 10);
    v14 = *((_QWORD *)TransitionDefFromPathTuple + 11);
    v15 = v19;
    while ( v13 != v14 )
    {
      if ( *(unsigned __int8 *)(v13 + 24) == v3 )
      {
        v16 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v13, v25);
        v17 = std::operator+<unsigned short>(Src, (_QWORD *)(*((_QWORD *)v12 + 5) + 8LL), L"::");
        std::operator+<unsigned short>((__int64)v23, (__int64)v17, v16);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v25);
        Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
        v15 = 1;
        std::wstring::_Tidy_deallocate((__int64)v23);
        v3 = a3;
      }
      v13 += 32LL;
    }
    v19 = v15;
    v7 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v7 + 40);
    v5 = a1;
    v8 = v22;
  }
  return a2;
}
