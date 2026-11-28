/*
 * XREFs of ?OnTraceRemoval@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x180149660
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180146914 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAlternativeSlot::OnTraceRemoval(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // eax
  int v11; // eax
  __int64 v12; // [rsp+38h] [rbp-79h] BYREF
  _Mtx_t v13; // [rsp+40h] [rbp-71h] BYREF
  char v14; // [rsp+48h] [rbp-69h]
  __int64 v15; // [rsp+50h] [rbp-61h]
  _BYTE pData[32]; // [rsp+58h] [rbp-59h] BYREF
  const struct _GUID *v17; // [rsp+78h] [rbp-39h]
  int v18; // [rsp+80h] [rbp-31h]
  int v19; // [rsp+84h] [rbp-2Dh]
  const unsigned __int64 *v20; // [rsp+88h] [rbp-29h]
  int v21; // [rsp+90h] [rbp-21h]
  int v22; // [rsp+94h] [rbp-1Dh]
  _BYTE v23[32]; // [rsp+A8h] [rbp-9h] BYREF
  const struct _GUID *v24; // [rsp+C8h] [rbp+17h]
  int v25; // [rsp+D0h] [rbp+1Fh]
  int v26; // [rsp+D4h] [rbp+23h]
  const unsigned __int64 *v27; // [rsp+D8h] [rbp+27h]
  int v28; // [rsp+E0h] [rbp+2Fh]
  int v29; // [rsp+E4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v15 = -2LL;
  if ( *((_BYTE *)this + 608) )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v17 = a2;
        v18 = 16;
        v19 = 0;
        v20 = a3;
        v21 = 8;
        v22 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D17AD, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v13,
      (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    {
      v24 = a2;
      v25 = 16;
      v26 = 0;
      v27 = a3;
      v28 = 8;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1801, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v23);
    }
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, a2, a3) )
    {
      v12 = 0LL;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v12);
      if ( v10 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          333LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v10);
    }
    if ( v14 )
    {
      v11 = _Mtx_unlock(v13);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
}
