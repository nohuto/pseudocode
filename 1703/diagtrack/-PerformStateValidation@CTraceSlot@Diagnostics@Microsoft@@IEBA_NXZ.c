/*
 * XREFs of ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180146FF4
 * Callers:
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180146C00 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001540C (-FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_stri.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180018770 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CTraceSlot::PerformStateValidation(Microsoft::Diagnostics::CTraceSlot *this)
{
  char v2; // di
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v4; // rax
  unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  WCHAR *v7; // rdx
  bool v8; // bl
  WCHAR *v9; // rdx
  bool v10; // cl
  bool v11; // bl
  HKEY hKey[2]; // [rsp+28h] [rbp-49h] BYREF
  LPCWSTR pwsz[2]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v15; // [rsp+48h] [rbp-29h]
  unsigned __int64 v16; // [rsp+50h] [rbp-21h]
  _QWORD Src[4]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v18[48]; // [rsp+78h] [rbp+7h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v18);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v18,
               L"SOFTWARE\\Microsoft\\Windows Performance Toolkit\\v5\\WPRControl",
               0x3CuLL);
  v4 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  v5 = (unsigned __int16 *)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[*((unsigned int *)this + 153)];
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v4, v5, v6);
  std::operator+<unsigned short>(Src, (__int64)v18, L"\\Normal");
  std::operator+<unsigned short>(pwsz, v18, L"\\Boot");
  hKey[0] = 0LL;
  v7 = (WCHAR *)Src;
  if ( Src[3] >= 8uLL )
    v7 = (WCHAR *)Src[0];
  v8 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v7, hKey, 0xF003Fu) >= 0;
  v9 = (WCHAR *)pwsz;
  if ( v16 >= 8 )
    v9 = (WCHAR *)pwsz[0];
  v10 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v9, hKey, 0xF003Fu) >= 0;
  if ( v8 || v10 )
    v2 = 1;
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate_only((__int64)pwsz);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  v11 = 0;
  *(_OWORD *)pwsz = 0LL;
  v15 = 0LL;
  if ( (int)Microsoft::Diagnostics::CTraceManager::FindTracesByWildcardName(
              (void *)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[*((unsigned int *)this + 153)],
              pwsz) >= 0 )
    v11 = pwsz[0] != pwsz[1];
  std::vector<std::wstring>::_Tidy((void **)pwsz);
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
