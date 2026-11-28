/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18010C998
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C3D0 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180048E04 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18010776C (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // si
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v4; // rax
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  const WCHAR *v7; // rdx
  bool v8; // bl
  const WCHAR *p_pwsz; // rdx
  bool v10; // cl
  bool v11; // bl
  __int64 v12; // rax
  HKEY hKey[2]; // [rsp+28h] [rbp-49h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-39h] BYREF
  const WCHAR *v16; // [rsp+40h] [rbp-31h]
  __int64 v17; // [rsp+48h] [rbp-29h]
  unsigned __int64 v18; // [rsp+50h] [rbp-21h]
  char *Src[4]; // [rsp+58h] [rbp-19h] BYREF
  const void *v20[6]; // [rsp+78h] [rbp+7h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v20);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v20,
               L"SOFTWARE\\Microsoft\\Windows Performance Toolkit\\v5\\WPRControl",
               0x3CuLL);
  v4 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v5 = (const unsigned __int16 *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames)[*((unsigned int *)this + 138)];
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  Microsoft::Diagnostics::WideStringStream::AppendString(v4, v5, v6);
  std::operator+<unsigned short>(Src, v20, L"\\Normal");
  std::operator+<unsigned short>((__int64)&pwsz, v20, L"\\Boot");
  hKey[0] = 0LL;
  v7 = (const WCHAR *)Src;
  if ( Src[3] >= (char *)8 )
    v7 = (const WCHAR *)Src[0];
  v8 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v7, hKey, 0xF003Fu) >= 0;
  p_pwsz = (const WCHAR *)&pwsz;
  if ( v18 >= 8 )
    p_pwsz = pwsz;
  v10 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, p_pwsz, hKey, 0xF003Fu) >= 0;
  if ( v8 || v10 )
    v2 = 1;
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)&pwsz);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v11 = 0;
  pwsz = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(
              (_WORD *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames)[*((unsigned int *)this + 138)],
              (__int64 *)&pwsz) >= 0 )
    v11 = pwsz != v16;
  std::vector<std::wstring>::_Tidy((__int64)&pwsz);
  v12 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v12 )
    v12 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v12 )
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
