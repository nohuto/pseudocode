/*
 * XREFs of ?Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037750
 * Callers:
 *     ?LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037914 (-LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CEventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038000 (--0CEventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x1800183E8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180032204 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032204.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?GetRegKeyRoot@CEventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180032C00 (-GetRegKeyRoot@CEventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x18005CEBC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::CEventMonitorManager::Clean(Microsoft::Diagnostics::CEventMonitorManager *this)
{
  void *RegKeyRoot; // rax
  int v3; // eax
  __int64 i; // rbx
  __int64 v5; // rdi
  int v6; // eax
  void *v7; // rax
  _QWORD *v8; // rax
  const WCHAR *v9; // rax
  int v10; // eax
  __int128 v11; // [rsp+28h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-59h]
  _Mtx_t v13; // [rsp+40h] [rbp-51h] BYREF
  char v14; // [rsp+48h] [rbp-49h]
  __int64 v15; // [rsp+50h] [rbp-41h]
  __int64 (__fastcall ***v16)(); // [rsp+58h] [rbp-39h]
  _OWORD v17[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+80h] [rbp-11h] BYREF
  __int128 v19; // [rsp+88h] [rbp-9h]
  __int64 (__fastcall ***v20)(); // [rsp+B8h] [rbp+27h]
  _QWORD v21[4]; // [rsp+C0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 1280));
  v11 = 0LL;
  v12 = 0LL;
  v16 = &v18;
  *(_QWORD *)&v17[0] = this;
  *((_QWORD *)&v17[0] + 1) = &v11;
  v18 = off_18019C410;
  v19 = v17[0];
  v20 = &v18;
  RegKeyRoot = Microsoft::Diagnostics::CEventMonitorManager::GetRegKeyRoot(v17);
  v3 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__int64)RegKeyRoot, (HKEY)&v18, 1, 0xF003Fu);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v3,
      v11);
  std::wstring::_Tidy_deallocate_only(v17);
  v5 = *((_QWORD *)&v11 + 1);
  for ( i = v11; i != v5; i += 32LL )
  {
    v7 = Microsoft::Diagnostics::CEventMonitorManager::GetRegKeyRoot(&v18);
    v8 = std::operator+<unsigned short>(v21, v7, L"\\");
    v9 = (const WCHAR *)std::operator+<unsigned short>(v17, v8);
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    v10 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, v9, 1);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v10,
        v11);
    std::wstring::_Tidy_deallocate_only(v17);
    std::wstring::_Tidy_deallocate_only(v21);
    std::wstring::_Tidy_deallocate_only(&v18);
  }
  std::vector<std::wstring>::_Tidy((void **)&v11);
  if ( v14 )
  {
    v6 = _Mtx_unlock(v13);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
