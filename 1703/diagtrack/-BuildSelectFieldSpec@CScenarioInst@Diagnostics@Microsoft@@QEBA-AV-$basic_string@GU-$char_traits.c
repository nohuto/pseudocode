/*
 * XREFs of ?BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x180114078
 * Callers:
 *     ?PopulateSelectFieldsTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180114ECC (-PopulateSelectFieldsTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006E504 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006E504.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ResolveSelectFieldCollision@CScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBV45@W4MultiSelector@SelectFieldDirective@23@@Z @ 0x180115808 (-ResolveSelectFieldCollision@CScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801159E8 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetTransitionDefFromPathTuple@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVCTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18012E3E8 (-GetTransitionDefFromPathTuple@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVCTransition.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v7; // rdi
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v8; // r14
  Microsoft::Diagnostics::CScenarioStateModelDef *v9; // rax
  const struct Microsoft::Diagnostics::CTransitionDef *TransitionDefFromPathTuple; // rax
  const struct Microsoft::Diagnostics::CTransitionDef *v11; // r13
  __int64 v12; // rbx
  __int64 v13; // rsi
  char v14; // r14
  _QWORD *v15; // r15
  _QWORD *v16; // rax
  char v18; // [rsp+28h] [rbp-69h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v20; // [rsp+30h] [rbp-61h]
  _QWORD v22[4]; // [rsp+50h] [rbp-41h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-1h] BYREF

  v3 = a3;
  v5 = a1;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v18 = 0;
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v6 + 104);
  v8 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v6 + 112);
  v20 = v8;
  while ( v7 != v8 )
  {
    v9 = (Microsoft::Diagnostics::CScenarioStateModelDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 48)
                                                                                             + 136LL))(*(_QWORD *)(v5 + 48));
    TransitionDefFromPathTuple = Microsoft::Diagnostics::CScenarioStateModelDef::GetTransitionDefFromPathTuple(v9, v7);
    v11 = TransitionDefFromPathTuple;
    if ( TransitionDefFromPathTuple )
    {
      v12 = *((_QWORD *)TransitionDefFromPathTuple + 10);
      v13 = *((_QWORD *)TransitionDefFromPathTuple + 11);
      v14 = v18;
      while ( v12 != v13 )
      {
        if ( *(unsigned __int8 *)(v12 + 24) == v3 )
        {
          v15 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v12, v24);
          v16 = std::operator+<unsigned short>(Src, *((_QWORD *)v11 + 5) + 8LL, L"::");
          std::operator+<unsigned short>(v22, (__int64)v16, v15);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v24);
          Microsoft::Diagnostics::CScenarioInst::ResolveSelectFieldCollision(a2);
          v14 = 1;
          std::wstring::_Tidy_deallocate_only((__int64)v22);
          v3 = a3;
        }
        v12 += 32LL;
      }
      v18 = v14;
      v8 = v20;
    }
    v7 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v7 + 40);
    v5 = a1;
  }
  return a2;
}
