/*
 * XREFs of ?OnTraceRemoval@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F4220
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x1800F27F0 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAlternativeSlot::OnTraceRemoval(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        const struct _GUID *a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // eax
  __int64 v11; // [rsp+38h] [rbp-59h] BYREF
  char *v12; // [rsp+40h] [rbp-51h] BYREF
  char v13; // [rsp+48h] [rbp-49h]
  __int64 v14; // [rsp+50h] [rbp-41h]
  _BYTE pData[32]; // [rsp+58h] [rbp-39h] BYREF
  const struct _GUID *v16; // [rsp+78h] [rbp-19h]
  int v17; // [rsp+80h] [rbp-11h]
  int v18; // [rsp+84h] [rbp-Dh]
  const GUID *v19; // [rsp+88h] [rbp-9h]
  int v20; // [rsp+90h] [rbp-1h]
  int v21; // [rsp+94h] [rbp+3h]
  _BYTE v22[32]; // [rsp+98h] [rbp+7h] BYREF
  const struct _GUID *v23; // [rsp+B8h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+2Fh]
  int v25; // [rsp+C4h] [rbp+33h]
  const GUID *v26; // [rsp+C8h] [rbp+37h]
  int v27; // [rsp+D0h] [rbp+3Fh]
  int v28; // [rsp+D4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v14 = -2LL;
  if ( *((_BYTE *)this + 380) )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      v16 = a2;
      v17 = 16;
      v18 = 0;
      v19 = a3;
      v20 = 8;
      v21 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801711DD, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v12 = (char *)this + 8;
    v7 = _Mtx_lock((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
    std::_Check_C_return(v7);
    v13 = 1;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      v23 = a2;
      v24 = 16;
      v25 = 0;
      v26 = a3;
      v27 = 8;
      v28 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801710FA, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, a2, (const unsigned __int64 *)&a3->Data1) )
    {
      v11 = 0LL;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v11);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          332LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v10);
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v12);
  }
}
