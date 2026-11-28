/*
 * XREFs of ?StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149EC4
 * Callers:
 *     ?OnServiceShutdown@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801492F0 (-OnServiceShutdown@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800CEE84 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?GetRandomShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180148C7C (-GetRandomShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceI.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::StartShutdownTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this)
{
  const char *v2; // r9
  HKEY v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx
  int started; // ebx
  HKEY v7; // rcx
  int v8; // eax
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-98h]
  unsigned int v12; // [rsp+20h] [rbp-98h]
  const struct _GUID *v13; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-78h]
  _Mtx_t v15; // [rsp+48h] [rbp-70h] BYREF
  char v16; // [rsp+50h] [rbp-68h]
  __int64 v17; // [rsp+58h] [rbp-60h]
  const void *v18[4]; // [rsp+60h] [rbp-58h] BYREF
  const void *Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
      || Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(this) )
    {
      return 2277838850LL;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
    if ( *((_DWORD *)this + 151) )
    {
      Microsoft::Diagnostics::CAlternativeSlot::GetRandomShutdownTrace((__int64)this, (__int64 *)&v13);
      std::wstring::wstring(Src, L"*.etl");
      std::wstring::wstring(v18, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v18, Src);
      std::wstring::_Tidy_deallocate_only((__int64)v18);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(
        v3,
        (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceHash");
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(
        v4,
        (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceBootId");
      started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, v13, 0, (__int64)&v13, 1);
      if ( started < 0 )
      {
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(
          v5,
          (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)L"StagingShutdownTraceHash");
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(
          v7,
          (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)L"StagingShutdownTraceBootId");
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        if ( v16 )
        {
          v8 = _Mtx_unlock(v15);
          if ( v8 )
            std::_Throw_C_error(v8);
        }
        return (unsigned int)started;
      }
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"StagingShutdownTraceHash",
        *(_QWORD *)v13[2].Data4,
        v11);
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"StagingShutdownTraceBootId",
        (unsigned int)MEMORY[0x7FFE02C4],
        v12);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
    }
    if ( v16 )
    {
      v10 = _Mtx_unlock(v15);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v2);
  }
  return result;
}
