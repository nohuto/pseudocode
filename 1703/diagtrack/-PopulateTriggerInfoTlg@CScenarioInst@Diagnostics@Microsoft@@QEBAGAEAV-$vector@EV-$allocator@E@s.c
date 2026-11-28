/*
 * XREFs of ?PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180115360
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x180118130 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AE.c)
 * Callees:
 *     ??$insert@PEAE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x180021C80 (--$insert@PEAE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180035EE8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z @ 0x180113320 (--$insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 *     ?_Reallocate_exactly@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180116758 (-_Reallocate_exactly@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CScenarioInst::PopulateTriggerInfoTlg(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // r9
  __int64 *v5; // r8
  __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 *i; // rax
  unsigned __int16 v9; // r12
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  _QWORD *v12; // rdi
  _QWORD *v13; // r14
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int128 *v16; // rax
  __int128 *v17; // r9
  unsigned __int64 v18; // rax
  __int128 *v19; // rax
  __int128 *v20; // r9
  __int64 v21; // r15
  _OWORD *v22; // rax
  JsonValue *v23; // rdx
  char v24; // al
  __int64 v25; // rax
  __int64 *v26; // rax
  __int64 *j; // rax
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v33[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v34; // [rsp+50h] [rbp-B0h]
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v37[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v46; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v47[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v48; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v49; // [rsp+110h] [rbp+10h]
  unsigned __int64 v50; // [rsp+118h] [rbp+18h]
  CLSID v51; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v52[32]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v38 = -2LL;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0LL;
  v5 = *(__int64 **)(v3 + 88);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v4 += 552 * ((v6[6] - v6[5]) / 24);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v7 = (__int64 *)v6[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  if ( v4 > *(_QWORD *)(a2 + 16) - *(_QWORD *)a2 )
    std::vector<unsigned char>::_Reallocate_exactly(a2, v4);
  v9 = 0;
  v10 = *(__int64 **)(v3 + 88);
  v11 = (__int64 *)*v10;
  while ( v11 != v10 )
  {
    v12 = (_QWORD *)v11[5];
    v13 = (_QWORD *)v11[6];
    while ( v12 != v13 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 176LL))(*v12);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 48LL))(v14, &v48);
      v15 = v49;
      if ( v49 > 0x40 )
      {
        v49 = 64LL;
        v16 = &v48;
        if ( v50 >= 8 )
          v16 = (__int128 *)v48;
        *((_WORD *)v16 + 64) = 0;
        v15 = v49;
      }
      v17 = &v48;
      if ( v50 >= 8 )
        v17 = (__int128 *)v48;
      std::vector<unsigned char>::insert<unsigned char const *>(
        (const void **)a2,
        &v39,
        *(_BYTE **)(a2 + 8),
        v17,
        (__int64)v17 + 2 * v15 + 2);
      std::wstring::_Tidy_deallocate_only((__int64)&v48);
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v12 + 168LL))(*v12, &v48);
      v18 = v49;
      if ( v49 > 0xC0 )
      {
        v49 = 192LL;
        v19 = &v48;
        if ( v50 >= 8 )
          v19 = (__int128 *)v48;
        *((_WORD *)v19 + 192) = 0;
        v18 = v49;
      }
      v20 = &v48;
      if ( v50 >= 8 )
        v20 = (__int128 *)v48;
      std::vector<unsigned char>::insert<unsigned char const *>(
        (const void **)a2,
        &v40,
        *(_BYTE **)(a2 + 8),
        v20,
        (__int64)v20 + 2 * v18 + 2);
      std::wstring::_Tidy_deallocate_only((__int64)&v48);
      *(_QWORD *)v31 = *(_QWORD *)(*v12 + 24LL);
      std::vector<unsigned char>::insert<unsigned char *>(
        (_QWORD *)a2,
        &v41,
        *(_QWORD *)(a2 + 8),
        (__int64)v31,
        (__int64)&v32);
      v29 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 72LL))(*v12);
      std::vector<unsigned char>::insert<unsigned char *>(
        (_QWORD *)a2,
        &v42,
        *(_QWORD *)(a2 + 8),
        (__int64)&v29,
        (__int64)&v30);
      v30 = *(_DWORD *)(*v12 + 228LL);
      std::vector<unsigned char>::insert<unsigned char *>(
        (_QWORD *)a2,
        &v43,
        *(_QWORD *)(a2 + 8),
        (__int64)&v30,
        (__int64)v31);
      *(_QWORD *)&v36 = L"aId";
      *((_QWORD *)&v36 + 1) = 3LL;
      *(_QWORD *)&v35 = L"a";
      *((_QWORD *)&v35 + 1) = 1LL;
      v21 = *v12;
      *(_QWORD *)&v34 = *v12 + 8LL;
      DWORD2(v34) = 0;
      v48 = v34;
      v22 = JsonBuilder::find<>((__int64 *)(v21 + 8), &v46, (__int64)&v48, &v35);
      JsonBuilder::find<>((__int64 *)(v21 + 8), v37, (__int64)v22, &v36);
      v51 = GUID_NULL;
      if ( DWORD2(v37[0]) )
      {
        v23 = (JsonValue *)(**(_QWORD **)&v37[0] + 4LL * DWORD2(v37[0]));
        if ( *((_BYTE *)v23 + 7) == 0xF5 )
        {
          v48 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                             (__int64)v47,
                             v23);
          v24 = 1;
        }
        else
        {
          v37[1] = 0uLL;
          v48 = 0uLL;
          v24 = 0;
        }
        if ( !v24 )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            597LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL);
          __debugbreak();
        }
        v25 = std::wstring::wstring((__int64)v52, (char *)v48, *((unsigned __int64 *)&v48 + 1));
        Microsoft::Diagnostics::Utils::String::GUIDFromString(v25, &v51);
        std::wstring::_Tidy_deallocate_only((__int64)v52);
      }
      std::vector<unsigned char>::insert<unsigned char *>(
        (_QWORD *)a2,
        &v44,
        *(_QWORD *)(a2 + 8),
        (__int64)&v51,
        (__int64)v52);
      v32 = *(_QWORD *)(*v12 + 264LL);
      std::vector<unsigned char>::insert<unsigned char *>(
        (_QWORD *)a2,
        &v45,
        *(_QWORD *)(a2 + 8),
        (__int64)&v32,
        (__int64)v33);
      ++v9;
      v12 += 3;
    }
    if ( !*((_BYTE *)v11 + 25) )
    {
      v26 = (__int64 *)v11[2];
      if ( *((_BYTE *)v26 + 25) )
      {
        for ( j = (__int64 *)v11[1]; !*((_BYTE *)j + 25) && v11 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v11 = j;
        v11 = j;
      }
      else
      {
        do
        {
          v11 = v26;
          v26 = (__int64 *)*v26;
        }
        while ( !*((_BYTE *)v26 + 25) );
      }
    }
  }
  return v9;
}
