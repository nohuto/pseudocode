/*
 * XREFs of ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C3B0
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTraceManager@Diagnostics@Microsoft@@U?$default_delete@VCTraceManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006C358 (--$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCTraceManager.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@2@XZ @ 0x180001CF8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CTraceManager *__fastcall Microsoft::Diagnostics::CTraceManager::CTraceManager(
        Microsoft::Diagnostics::CTraceManager *this)
{
  utl::recursive_mutex::recursive_mutex(this);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,bool>>>::_Buyheadnode();
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *(GUID *)((char *)this + 72) = GUID_NULL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *(GUID *)((char *)this + 152) = GUID_NULL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 188) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 216) = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"LastAOTAttemptedTime",
    (unsigned __int64 *)this + 26);
  return this;
}
