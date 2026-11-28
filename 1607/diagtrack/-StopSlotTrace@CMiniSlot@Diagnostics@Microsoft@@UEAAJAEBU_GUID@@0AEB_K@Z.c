/*
 * XREFs of ?StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F8710
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x18004E68C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::StopSlotTrace(
        Microsoft::Diagnostics::CMiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  unsigned int v7; // eax
  int v8; // edi
  char *v9; // [rsp+50h] [rbp+Fh] BYREF
  char v10; // [rsp+58h] [rbp+17h]
  __int128 v11; // [rsp+60h] [rbp+1Fh]
  __int128 v12; // [rsp+78h] [rbp+37h] BYREF
  int v13; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 380) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
             (const char *)0xAA);
  v9 = (char *)this + 8;
  v7 = _Mtx_lock((Microsoft::Diagnostics::CMiniSlot *)((char *)this + 8));
  std::_Check_C_return(v7);
  v10 = 1;
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    LODWORD(v11) = 1;
    HIDWORD(v11) = 0;
    *(_QWORD *)((char *)&v11 + 4) = 0x100000000LL;
    v12 = v11;
    v13 = 1;
    v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, __int128 *))(*(_QWORD *)this + 128LL))(
           this,
           &v12);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v8);
    else
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)a2,
        (__int64)&GUID_NULL,
        0x46u,
        0xA28u,
        0,
        1,
        (__int64)L"MiniSlot stopped successfully");
    Microsoft::Diagnostics::CMiniSlot::ClearWerTraceKeys(*((_DWORD *)this + 96));
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
  return 0LL;
}
