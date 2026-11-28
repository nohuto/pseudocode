/*
 * XREFs of ?CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180040430
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180005FF0 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800405D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::CancelTracingHelper(__int64 a1, __int128 *a2)
{
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-19h] BYREF
  char v9; // [rsp+30h] [rbp-11h]
  __int64 v10; // [rsp+38h] [rbp-9h]
  __int128 v11; // [rsp+48h] [rbp+7h] BYREF
  int v12; // [rsp+58h] [rbp+17h]
  _QWORD v13[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v10 = -2LL;
  v8 = a1 + 8;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 8));
  std::_Check_C_return(v4);
  v9 = 1;
  v11 = *a2;
  v12 = *((_DWORD *)a2 + 4);
  v5 = Microsoft::Diagnostics::CTraceSlot::CancelTracingHelper(a1, &v11);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x221,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v5);
  std::wstring::wstring((char *)v13, (char *)L"*.etl");
  std::wstring::wstring((char *)&v11, (char *)L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
  Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(&v11, v13);
  std::wstring::_Tidy(&v11, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
  return v6;
}
