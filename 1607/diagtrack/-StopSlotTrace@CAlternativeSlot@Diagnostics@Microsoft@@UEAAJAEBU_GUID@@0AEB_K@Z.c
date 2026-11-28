/*
 * XREFs of ?StopSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F4980
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  unsigned int v8; // ebx
  unsigned int v10; // eax
  char v11; // di
  __int64 *v12; // rax
  __int128 v13; // [rsp+48h] [rbp-59h]
  char *v14; // [rsp+60h] [rbp-41h] BYREF
  char v15; // [rsp+68h] [rbp-39h]
  __int128 v16; // [rsp+78h] [rbp-29h] BYREF
  int v17; // [rsp+88h] [rbp-19h]
  __int64 v18; // [rsp+98h] [rbp-9h]
  __int128 v19; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v20[4]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v18 = -2LL;
  v8 = 0;
  if ( *((_BYTE *)this + 380) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD1,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
             (const char *)0xAA);
  v14 = (char *)this + 8;
  v10 = _Mtx_lock((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
  std::_Check_C_return(v10);
  v15 = 1;
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    if ( !*a4 || *((_QWORD *)this + 13) == *a4 )
    {
      v19 = *(_OWORD *)((char *)this + 88);
      *(_QWORD *)&v13 = 1LL;
      *((_QWORD *)&v13 + 1) = 1LL;
      v16 = v13;
      v17 = 0;
      v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, __int128 *))(*(_QWORD *)this + 128LL))(
              this,
              &v16);
      v12 = Microsoft::Diagnostics::Utils::StringFromGUID(v20, (__int64)&v19, 1);
      if ( (unsigned __int64)v12[3] >= 8 )
        v12 = (__int64 *)*v12;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)a2,
        (__int64)a3,
        0x12u,
        0x9C4u,
        v11,
        1,
        (__int64)L"Alternative trace stopped successfully (not preempted). Owner was %s.",
        v12);
      std::wstring::_Tidy(v20, 1, 0LL);
    }
    else
    {
      v8 = -2017128435;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C5100DLL);
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v14);
  return v8;
}
