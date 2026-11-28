/*
 * XREFs of ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1800F2F08
 * Callers:
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F2AF0 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001C900 (-FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_string@GU-$c.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18008B5B0 (-OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_st.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::CTraceSlot::PerformStateValidation(Microsoft::Diagnostics::CTraceSlot *this)
{
  char v2; // r15
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v4; // rax
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  WCHAR *v7; // rdx
  bool v8; // bl
  WCHAR *v9; // rdx
  bool v10; // cl
  bool v11; // bl
  int TracesByWildcardName; // eax
  LPCWSTR v13; // r14
  char *v14; // rdi
  WCHAR *v15; // rsi
  HKEY hKey[2]; // [rsp+28h] [rbp-59h] BYREF
  LPCWSTR v18[2]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v19; // [rsp+48h] [rbp-39h]
  unsigned __int64 v20; // [rsp+50h] [rbp-31h]
  LPCWSTR pwsz[4]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v22[6]; // [rsp+78h] [rbp-9h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v22);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v22,
               L"SOFTWARE\\Microsoft\\Windows Performance Toolkit\\v5\\WPRControl",
               0x3CuLL);
  v4 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  v5 = (const unsigned __int16 *)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[*((unsigned int *)this + 96)];
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v4, v5, v6);
  std::operator+<unsigned short>(pwsz, v22, (char *)L"\\Normal");
  std::operator+<unsigned short>((__int64)v18, v22, (char *)L"\\Boot");
  hKey[0] = 0LL;
  v7 = (WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v7 = (WCHAR *)pwsz[0];
  v8 = (int)Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_LOCAL_MACHINE, v7, hKey, 0xF003Fu) >= 0;
  v9 = (WCHAR *)v18;
  if ( v20 >= 8 )
    v9 = (WCHAR *)v18[0];
  v10 = (int)Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_LOCAL_MACHINE, v9, hKey, 0xF003Fu) >= 0;
  if ( v8 || v10 )
    v2 = 1;
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy(v18, 1, 0LL);
  std::wstring::_Tidy(pwsz, 1, 0LL);
  std::wstring::_Tidy(v22, 1, 0LL);
  v11 = 0;
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  TracesByWildcardName = Microsoft::Diagnostics::Utils::FindTracesByWildcardName(
                           (__int64)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[*((unsigned int *)this
                                                                                               + 96)],
                           (__int64)v18);
  v13 = v18[1];
  v14 = (char *)v18[0];
  if ( TracesByWildcardName >= 0 )
    v11 = v18[0] != v18[1];
  if ( v18[0] )
  {
    v15 = (WCHAR *)v18[0];
    if ( v18[0] != v18[1] )
    {
      do
      {
        std::wstring::_Tidy(v15, 1, 0LL);
        v15 += 16;
      }
      while ( v15 != v13 );
    }
    std::_Deallocate(v14, (v19 - (__int64)v14) >> 5, 0x20uLL);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    if ( v2 && v11 )
      return 1;
  }
  else if ( !v2 && !v11 )
  {
    return 1;
  }
  return 0;
}
