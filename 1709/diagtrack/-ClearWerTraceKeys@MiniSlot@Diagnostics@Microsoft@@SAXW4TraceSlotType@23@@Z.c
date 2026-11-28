/*
 * XREFs of ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180118234
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18010B600 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011A0F0 (-StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180065874 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x18007FD30 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(int a1)
{
  int v1; // eax
  __int64 i; // rbx
  __int64 v3; // rdi
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  __int128 v6; // [rsp+28h] [rbp-49h] BYREF
  __int64 v7; // [rsp+38h] [rbp-39h]
  __int128 v8; // [rsp+40h] [rbp-31h]
  __int64 v9; // [rsp+50h] [rbp-21h]
  __int64 (__fastcall **v10)(); // [rsp+58h] [rbp-19h] BYREF
  __int128 v11; // [rsp+60h] [rbp-11h]
  __int64 (__fastcall ***v12)(); // [rsp+90h] [rbp+1Fh]
  _QWORD v13[4]; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  int v15; // [rsp+D8h] [rbp+67h] BYREF

  v15 = a1;
  v9 = -2LL;
  v6 = 0LL;
  v7 = 0LL;
  std::wstring::wstring((char *)v13, L"SOFTWARE\\Microsoft\\Windows\\Windows Error Reporting\\DynamicEtwSessions");
  *(_QWORD *)&v8 = &v15;
  *((_QWORD *)&v8 + 1) = &v6;
  v10 = off_1801B40F8;
  v11 = v8;
  v12 = &v10;
  v1 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(v13, (HKEY)&v10, 0, 0xF003Fu);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      835LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)v1);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v3 = *((_QWORD *)&v6 + 1);
  for ( i = v6; i != v3; i += 32LL )
  {
    v4 = (const unsigned __int16 *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v4 = *(const unsigned __int16 **)i;
    v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, v4, 1);
    if ( v5 < 0 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        843LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v5);
  }
  std::vector<std::wstring>::_Tidy((__int64)&v6);
}
