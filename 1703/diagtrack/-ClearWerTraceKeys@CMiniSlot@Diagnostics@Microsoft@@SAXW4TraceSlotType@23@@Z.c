/*
 * XREFs of ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180075F9C
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F440 (-StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x1800183E8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x18005CEBC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CMiniSlot::ClearWerTraceKeys(int a1)
{
  int v1; // eax
  LPCWSTR v2; // rbx
  LPCWSTR v3; // rdi
  char *v4; // rdx
  int v5; // eax
  LPCWSTR lpSubKey[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v7; // [rsp+38h] [rbp-39h]
  __int128 v8; // [rsp+40h] [rbp-31h]
  __int64 v9; // [rsp+50h] [rbp-21h]
  __int64 (__fastcall **v10)(); // [rsp+58h] [rbp-19h] BYREF
  __int128 v11; // [rsp+60h] [rbp-11h]
  __int64 (__fastcall ***v12)(); // [rsp+90h] [rbp+1Fh]
  const void *Src[4]; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  int v15; // [rsp+D8h] [rbp+67h] BYREF

  v15 = a1;
  v9 = -2LL;
  *(_OWORD *)lpSubKey = 0LL;
  v7 = 0LL;
  std::wstring::wstring(Src, L"SOFTWARE\\Microsoft\\Windows\\Windows Error Reporting\\DynamicEtwSessions");
  *(_QWORD *)&v8 = &v15;
  *((_QWORD *)&v8 + 1) = lpSubKey;
  v10 = off_18019C210;
  v11 = v8;
  v12 = &v10;
  v1 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__int64)Src, (HKEY)&v10, 0, 0xF003Fu);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)v1);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v2 = lpSubKey[0];
  v3 = lpSubKey[1];
  while ( v2 != v3 )
  {
    if ( *((_QWORD *)v2 + 3) < 8uLL )
      v4 = (char *)v2;
    else
      v4 = *(char **)v2;
    v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, v4, 1);
    if ( v5 < 0 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x366,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v5);
    v2 += 16;
  }
  std::vector<std::wstring>::_Tidy((void **)lpSubKey);
}
