/*
 * XREFs of ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D40D8
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673EC (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002AB4C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18002F12C (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18007B940 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?push_back@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x1800D5490 (-push_back@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CInFlightScenario::PopulateTriggerInfo(__int64 a1, __int64 a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 *v6; // r14
  _QWORD *v7; // r12
  char *v8; // r8
  unsigned int v9; // eax
  char *v10; // r8
  unsigned int v11; // eax
  _OWORD *v12; // rax
  JsonValue *v13; // rdx
  char v14; // al
  wil::details::in1diag3 *v15; // rcx
  LPCOLESTR *v16; // rax
  std::_Ref_count_base *v17; // r15
  void (__fastcall *v18)(volatile signed __int32 *); // r12
  __int64 *v19; // rax
  __int64 *i; // rax
  _QWORD *v21; // [rsp+28h] [rbp-E0h] BYREF
  volatile signed __int32 *v22; // [rsp+30h] [rbp-D8h]
  std::_Ref_count_base *v23[2]; // [rsp+38h] [rbp-D0h]
  __int64 v24; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+50h] [rbp-B8h]
  _QWORD v26[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+78h] [rbp-90h]
  __int128 v29; // [rsp+88h] [rbp-80h] BYREF
  __int128 v30; // [rsp+98h] [rbp-70h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-60h]
  __int128 v32; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v33[16]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 *v34[4]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int16 *v35[4]; // [rsp+F0h] [rbp-18h] BYREF
  void *v36[5]; // [rsp+110h] [rbp+8h] BYREF
  char v37[128]; // [rsp+138h] [rbp+30h] BYREF
  char v38[384]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v39; // [rsp+338h] [rbp+230h]
  int v40; // [rsp+340h] [rbp+238h]
  int v41; // [rsp+344h] [rbp+23Ch]
  CLSID v42; // [rsp+348h] [rbp+240h] BYREF
  __int64 v43; // [rsp+358h] [rbp+250h]
  wil::details::in1diag3 *retaddr; // [rsp+3A0h] [rbp+298h]

  v31 = -2LL;
  v3 = *(__int64 **)(*(_QWORD *)(a1 + 32) + 112LL);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    v5 = (__int64 *)v4[5];
    v6 = (__int64 *)v4[6];
    while ( v5 != v6 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v21, v5);
      memset_0(v37, 0, sizeof(v37));
      memset_0(v38, 0, 0x1A8uLL);
      v7 = v21;
      (*(void (__fastcall **)(_QWORD *, unsigned __int16 **))(*v21 + 168LL))(v21, v34);
      v8 = (char *)v34;
      if ( v34[3] >= (unsigned __int16 *)8 )
        v8 = (char *)v34[0];
      v9 = StringCchCopyW(v37, 64LL, v8);
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          426LL,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          (const char *)v9);
LABEL_38:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          438LL,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          (const char *)v11);
LABEL_39:
        wil::details::in1diag3::Throw_Hr(
          v15,
          455LL,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          (const char *)0x80070057LL);
        return;
      }
      std::wstring::_Tidy((void **)v34, 1, 0LL);
      (*(void (__fastcall **)(_QWORD *, unsigned __int16 **))(*v7 + 184LL))(v7, v35);
      v10 = (char *)v35;
      if ( v35[3] >= (unsigned __int16 *)8 )
        v10 = (char *)v35[0];
      v11 = StringCchCopyW(v38, 192LL, v10);
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024774 )
        goto LABEL_38;
      std::wstring::_Tidy((void **)v35, 1, 0LL);
      v39 = v7[3];
      v40 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 56LL))(v7);
      v41 = *((_DWORD *)v7 + 35);
      v43 = v7[24];
      v27[0] = L"aId";
      v27[1] = 3LL;
      v26[0] = L"a";
      v26[1] = 1LL;
      *(_QWORD *)&v28 = v7 + 1;
      DWORD2(v28) = 0;
      v30 = v28;
      v12 = JsonBuilder::find<>((JsonBuilder *)(v7 + 1), &v32, (__int64)&v30, (__int64)v26);
      JsonBuilder::find<>((JsonBuilder *)(v7 + 1), &v29, (__int64)v12, (__int64)v27);
      if ( DWORD2(v29) )
      {
        v13 = (JsonValue *)(*(_QWORD *)v29 + 4LL * DWORD2(v29));
        if ( *((_BYTE *)v13 + 7) == 0xF7 )
        {
          *(_OWORD *)v23 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                                        (__int64)v33,
                                        v13);
          v14 = 1;
        }
        else
        {
          v24 = -2LL;
          v25 = 0LL;
          *(_OWORD *)v23 = 0xFFFFFFFFFFFFFFFEuLL;
          v14 = 0;
        }
        v15 = retaddr;
        if ( !v14 )
          goto LABEL_39;
        v16 = (LPCOLESTR *)std::wstring::wstring(v36, v23[0]);
        Microsoft::Diagnostics::Utils::GUIDFromString(v16, &v42);
        std::wstring::_Tidy(v36, 1, 0LL);
      }
      std::vector<TriggerInfo>::push_back(a2, v37);
      if ( v22 && _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
      {
        v17 = (std::_Ref_count_base *)v22;
        v18 = **(void (__fastcall ***)(volatile signed __int32 *))v22;
        if ( (char *)v18 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
        {
          std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v22);
        }
        else if ( (char *)v18 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
        {
          std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v22);
        }
        else
        {
          v18(v22);
        }
        std::_Ref_count_base::_Decwref(v17);
      }
      v5 += 2;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v19 = (__int64 *)v4[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v19;
          v19 = (__int64 *)*v19;
        }
        while ( !*((_BYTE *)v19 + 25) );
      }
    }
  }
}
