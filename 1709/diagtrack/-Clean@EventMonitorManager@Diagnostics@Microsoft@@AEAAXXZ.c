/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016ED8C
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016E5D8 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016F7B0 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180044BE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044BE0.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180065874 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x18007FD30 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016EF8C (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  _QWORD *RegKeyRoot; // rax
  int v3; // eax
  unsigned __int64 *i; // rbx
  unsigned __int64 *v5; // rdi
  const void **v6; // rax
  const void **v7; // rax
  __int64 v8; // rax
  int v9; // eax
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
  _BYTE v21[32]; // [rsp+C0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1288));
  v11 = 0LL;
  v12 = 0LL;
  v16 = &v18;
  *(_QWORD *)&v17[0] = this;
  *((_QWORD *)&v17[0] + 1) = &v11;
  v18 = off_1801B43D8;
  v19 = v17[0];
  v20 = &v18;
  RegKeyRoot = (_QWORD *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(v17);
  v3 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(RegKeyRoot, (HKEY)&v18, 1, 0xF003Fu);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      253LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate((__int64)v17);
  v5 = (unsigned __int64 *)*((_QWORD *)&v11 + 1);
  for ( i = (unsigned __int64 *)v11; i != v5; i += 4 )
  {
    v6 = (const void **)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v18);
    v7 = (const void **)std::operator+<unsigned short>((__int64)v21, v6, L"\\");
    v8 = std::operator+<unsigned short>((__int64)v17, v7, i);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    v9 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, (const unsigned __int16 *const)v8, 1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        257LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v9);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)&v18);
  }
  std::vector<std::wstring>::_Tidy((__int64)&v11);
  if ( v14 )
  {
    v10 = _Mtx_unlock(v13);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}
