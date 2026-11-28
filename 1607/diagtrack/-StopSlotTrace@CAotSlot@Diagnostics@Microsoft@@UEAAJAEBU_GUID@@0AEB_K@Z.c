/*
 * XREFs of ?StopSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F63E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::StopSlotTrace(
        Microsoft::Diagnostics::CAotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  unsigned int v8; // eax
  int v9; // ebx
  char *v10; // [rsp+50h] [rbp+Fh] BYREF
  char v11; // [rsp+58h] [rbp+17h]
  __int128 v12; // [rsp+60h] [rbp+1Fh]
  __int128 v13; // [rsp+78h] [rbp+37h] BYREF
  int v14; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 380) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x13F,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
             (const char *)0xAA);
  v10 = (char *)this + 8;
  v8 = _Mtx_lock((Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  std::_Check_C_return(v8);
  v11 = 1;
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    LODWORD(v12) = 1;
    HIDWORD(v12) = 0;
    *(_QWORD *)((char *)&v12 + 4) = 0x100000000LL;
    v13 = v12;
    v14 = 1;
    v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, __int128 *))(*(_QWORD *)this + 128LL))(
           this,
           &v13);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x158,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v9);
    else
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)a2,
        (__int64)a3,
        0xEu,
        0x960u,
        0,
        1,
        (__int64)L"AOT stopped successfully");
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
  return 0LL;
}
