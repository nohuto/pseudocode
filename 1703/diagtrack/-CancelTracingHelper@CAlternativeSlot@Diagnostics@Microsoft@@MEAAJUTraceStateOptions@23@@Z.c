/*
 * XREFs of ?CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::CancelTracingHelper(__int64 a1, __int128 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  int v7; // eax
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-78h]
  _Mtx_t v10; // [rsp+28h] [rbp-70h] BYREF
  char v11; // [rsp+30h] [rbp-68h]
  __int64 v12; // [rsp+38h] [rbp-60h]
  __int128 v13; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+50h] [rbp-48h]
  _BYTE Src[32]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v10,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    v13 = *a2;
    v14 = *((_DWORD *)a2 + 4);
    v4 = Microsoft::Diagnostics::CTraceSlot::CancelTracingHelper(a1, &v13);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x225,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v4,
        v9);
    std::wstring::wstring(Src, L"*.etl");
    std::wstring::wstring(&v13, (void *)L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v13, Src);
    std::wstring::_Tidy_deallocate_only(&v13);
    std::wstring::_Tidy_deallocate_only(Src);
    if ( v11 )
    {
      v7 = _Mtx_unlock(v10);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v6);
  }
  return result;
}
