/*
 * XREFs of ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011A31C
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180119EDC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18010776C (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::MiniSlot *this)
{
  int TracesByWildcardName; // eax
  unsigned int v2; // ebx
  const char *v3; // r9
  __int64 result; // rax
  __int64 v5; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  const unsigned __int16 *v8; // rdx
  const WCHAR *v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // [rsp+20h] [rbp-78h]
  HKEY hKey; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  __int128 v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+50h] [rbp-48h]
  LPCWSTR pwsz[6]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = -2LL;
  try
  {
    v14 = 0LL;
    v15 = 0LL;
    TracesByWildcardName = Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(
                             (_WORD *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames)[*((unsigned int *)this
                                                                                                + 138)],
                             &v14);
    v2 = TracesByWildcardName;
    if ( TracesByWildcardName >= 0 )
    {
      v5 = v14;
      if ( v14 == (_QWORD)v15 )
      {
        std::vector<std::wstring>::_Tidy((__int64)&v14);
        result = 232LL;
      }
      else
      {
        while ( 1 )
        {
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pwsz);
          appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                       (Microsoft::Diagnostics::WideStringStream *)pwsz,
                       L"SOFTWARE\\Microsoft\\Windows\\Windows Error Reporting\\DynamicEtwSessions",
                       0x45uLL);
          v7 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
          v8 = (const unsigned __int16 *)v5;
          if ( *(_QWORD *)(v5 + 24) >= 8uLL )
            v8 = *(const unsigned __int16 **)v5;
          Microsoft::Diagnostics::WideStringStream::AppendString(v7, v8, *(_QWORD *)(v5 + 16));
          hKey = 0LL;
          v9 = (const WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v9 = pwsz[0];
          v10 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v9, &hKey, 0LL, v12, 0);
          v11 = v10;
          if ( v10 < 0 )
            break;
          if ( hKey )
            RegCloseKey(hKey);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          v5 += 32LL;
          if ( v5 == (_QWORD)v15 )
          {
            std::vector<std::wstring>::_Tidy((__int64)&v14);
            return 0LL;
          }
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x32B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v10);
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        std::vector<std::wstring>::_Tidy((__int64)&v14);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x321,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)TracesByWildcardName);
      std::vector<std::wstring>::_Tidy((__int64)&v14);
      result = v2;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x330,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v3);
  }
  return result;
}
