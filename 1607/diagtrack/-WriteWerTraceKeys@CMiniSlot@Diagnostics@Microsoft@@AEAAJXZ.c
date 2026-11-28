/*
 * XREFs of ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8860
 * Callers:
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001C900 (-FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_string@GU-$c.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::CMiniSlot *this)
{
  int TracesByWildcardName; // eax
  unsigned int v2; // esi
  char *v3; // rdi
  char *i; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  const WCHAR *v8; // rdx
  int RegistryKey; // eax
  char *j; // rbx
  HKEY hKey; // [rsp+20h] [rbp-60h] BYREF
  void *v13[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  _QWORD v16[6]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v15 = -2LL;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  TracesByWildcardName = Microsoft::Diagnostics::Utils::FindTracesByWildcardName(
                           (__int64)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[*((unsigned int *)this
                                                                                               + 96)],
                           (__int64)v13);
  v2 = TracesByWildcardName;
  v3 = (char *)v13[0];
  if ( TracesByWildcardName >= 0 )
  {
    if ( v13[0] == v13[1] )
    {
      v2 = 232;
    }
    else
    {
      for ( i = (char *)v13[0]; ; i += 32 )
      {
        if ( i == v13[1] )
        {
          v2 = 0;
          goto LABEL_17;
        }
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v16);
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)v16,
                     L"SOFTWARE\\Microsoft\\Windows\\Windows Error Reporting\\DynamicEtwSessions",
                     0x45uLL);
        v6 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
        Microsoft::Diagnostics::CWideStringStream::operator<<(v6, i);
        hKey = 0LL;
        v8 = (const WCHAR *)v16;
        if ( v16[3] >= 8uLL )
          v8 = (const WCHAR *)v16[0];
        RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(v7, v8, (__int64)&hKey, 0LL);
        v2 = RegistryKey;
        if ( RegistryKey < 0 )
          break;
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy(v16, 1, 0LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x338,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)RegistryKey);
      if ( hKey )
        RegCloseKey(hKey);
      std::wstring::_Tidy(v16, 1, 0LL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)TracesByWildcardName);
  }
LABEL_17:
  if ( v3 )
  {
    for ( j = v3; j != v13[1]; j += 32 )
      std::wstring::_Tidy(j, 1, 0LL);
    std::_Deallocate(v3, (v14 - (__int64)v3) >> 5, 0x20uLL);
  }
  return v2;
}
