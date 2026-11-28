/*
 * XREFs of ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014F6B0
 * Callers:
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F234 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001540C (-FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_stri.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::CMiniSlot *this)
{
  int TracesByWildcardName; // eax
  unsigned int v2; // ebx
  const char *v3; // r9
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  unsigned __int16 *v8; // rdx
  WCHAR *v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // [rsp+20h] [rbp-78h]
  HKEY hKey; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 *v14[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h]
  __int64 v16; // [rsp+50h] [rbp-48h]
  LPCWSTR pwsz[6]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = -2LL;
  try
  {
    *(_OWORD *)v14 = 0LL;
    v15 = 0LL;
    TracesByWildcardName = Microsoft::Diagnostics::CTraceManager::FindTracesByWildcardName(
                             (void *)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[*((unsigned int *)this
                                                                                                + 153)],
                             v14);
    v2 = TracesByWildcardName;
    if ( TracesByWildcardName >= 0 )
    {
      v5 = v14[0];
      if ( v14[0] == v14[1] )
      {
        std::vector<std::wstring>::_Tidy((void **)v14);
        result = 232LL;
      }
      else
      {
        while ( 1 )
        {
          Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwsz);
          appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)pwsz,
                       L"SOFTWARE\\Microsoft\\Windows\\Windows Error Reporting\\DynamicEtwSessions",
                       0x45uLL);
          v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
          if ( *((_QWORD *)v5 + 3) < 8uLL )
            v8 = v5;
          else
            v8 = *(unsigned __int16 **)v5;
          Microsoft::Diagnostics::CWideStringStream::AppendString(v7, v8, *((_QWORD *)v5 + 2));
          hKey = 0LL;
          v9 = (WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v9 = (WCHAR *)pwsz[0];
          v10 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v9, &hKey, 0LL, v12, 0);
          v11 = v10;
          if ( v10 < 0 )
            break;
          if ( hKey )
            RegCloseKey(hKey);
          std::wstring::_Tidy_deallocate_only((__int64)pwsz);
          v5 += 16;
          if ( v5 == v14[1] )
          {
            std::vector<std::wstring>::_Tidy((void **)v14);
            return 0LL;
          }
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x346,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v10);
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy_deallocate_only((__int64)pwsz);
        std::vector<std::wstring>::_Tidy((void **)v14);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x33C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)TracesByWildcardName);
      std::vector<std::wstring>::_Tidy((void **)v14);
      result = v2;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v3);
  }
  return result;
}
