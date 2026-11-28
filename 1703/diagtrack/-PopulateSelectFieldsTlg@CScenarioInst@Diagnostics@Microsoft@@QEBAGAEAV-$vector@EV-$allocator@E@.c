/*
 * XREFs of ?PopulateSelectFieldsTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180114ECC
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x180118130 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AE.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z @ 0x180113320 (--$insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 *     ?BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x180114078 (-BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioInst::PopulateSelectFieldsTlg(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // di
  __int64 v6; // rsi
  _QWORD *v7; // r9
  _QWORD *v8; // r9
  __int64 v9; // rax
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-40h] BYREF

  v4 = (__int64)(*(_QWORD *)(a1 + 136) - *(_QWORD *)(a1 + 128)) >> 5;
  v5 = 0;
  if ( (_WORD)v4 )
  {
    v6 = 0LL;
    do
    {
      Microsoft::Diagnostics::CScenarioInst::BuildSelectFieldSpec(a1, v13, v5);
      v7 = v13;
      if ( v13[3] >= 8uLL )
        v7 = (_QWORD *)v13[0];
      std::vector<unsigned char>::insert<unsigned char const *>(
        (const void **)a2,
        &v11,
        *(_BYTE **)(a2 + 8),
        v7,
        (__int64)v7 + 2 * v13[2] + 2);
      v8 = (_QWORD *)(v6 + *(_QWORD *)(a1 + 128));
      v9 = v8[2];
      if ( v8[3] >= 8uLL )
        v8 = (_QWORD *)*v8;
      std::vector<unsigned char>::insert<unsigned char const *>(
        (const void **)a2,
        &v12,
        *(_BYTE **)(a2 + 8),
        v8,
        (__int64)v8 + 2 * v9 + 2);
      std::wstring::_Tidy_deallocate_only((__int64)v13);
      ++v5;
      v6 += 32LL;
    }
    while ( v5 < (unsigned __int16)v4 );
  }
  return (unsigned __int16)v4;
}
