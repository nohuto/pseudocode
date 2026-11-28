/*
 * XREFs of ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800375E4
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180009100 (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x1800566A8 (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA-AV.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x180056E54 (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA-AV-.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY00$$CBG@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAY00$$CBG@Z @ 0x18006DC60 (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEAU_GUID@@AEBV-$basic_string@GU-$char_tra.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180037194 (--0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V-$basic_string@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180046698 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800470FC (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // rdx
  void *v15; // rbx
  _BYTE v17[32]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v18; // [rsp+80h] [rbp-11h]
  __int64 v19; // [rsp+88h] [rbp-9h]
  _BYTE v20[48]; // [rsp+90h] [rbp-1h] BYREF

  v18 = a3;
  v19 = a4;
  v8 = std::wstring::wstring(v17, a3);
  Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef((__int64)a1, a2, 0, 0, 0LL, 0, 1, v8);
  *a1 = &Microsoft::Diagnostics::CETWTriggerDef::`vftable';
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v20);
  v9 = (unsigned __int16 *)(a1 + 10);
  if ( a1[13] >= 8uLL )
    v9 = *(unsigned __int16 **)v9;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v20,
               v9,
               a1[12]);
  v11 = appended;
  v12 = *((_QWORD *)appended + 5);
  if ( !v12 )
    v12 = 1LL;
  std::wstring::reserve(appended, ((*((_QWORD *)appended + 2) + v12) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  v13 = *((_QWORD *)v11 + 5);
  if ( v13 )
  {
    if ( v13 > 1 )
      std::wstring::append(v11, v13 - 1, *((unsigned __int16 *)v11 + 18));
    std::wstring::push_back(v11, 46LL);
    *((_QWORD *)v11 + 5) = 0LL;
  }
  else
  {
    std::wstring::push_back(v11, 46LL);
  }
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v14 = (unsigned __int16 *)a4;
  else
    v14 = *(unsigned __int16 **)a4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v14, *(_QWORD *)(a4 + 16));
  v15 = (void *)std::wstring::wstring(v17, v20);
  std::wstring::operator=(a1 + 1, v15);
  std::wstring::_Tidy_deallocate_only(v15);
  std::wstring::_Tidy_deallocate_only(v20);
  std::wstring::_Tidy_deallocate_only(a3);
  std::wstring::_Tidy_deallocate_only(a4);
  return a1;
}
