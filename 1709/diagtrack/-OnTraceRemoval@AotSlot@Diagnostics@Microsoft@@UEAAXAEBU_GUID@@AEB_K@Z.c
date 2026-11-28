/*
 * XREFs of ?OnTraceRemoval@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x180115B00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x18010C0E0 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // rax
  __int64 (__fastcall *v11)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *, int *); // rax
  int v12; // eax
  __int64 v13; // [rsp+38h] [rbp-59h] BYREF
  int v14; // [rsp+40h] [rbp-51h] BYREF
  __int64 v15; // [rsp+48h] [rbp-49h]
  _BYTE pData[32]; // [rsp+58h] [rbp-39h] BYREF
  const struct _GUID *v17; // [rsp+78h] [rbp-19h]
  int v18; // [rsp+80h] [rbp-11h]
  int v19; // [rsp+84h] [rbp-Dh]
  const unsigned __int64 *v20; // [rsp+88h] [rbp-9h]
  int v21; // [rsp+90h] [rbp-1h]
  int v22; // [rsp+94h] [rbp+3h]
  _BYTE v23[32]; // [rsp+98h] [rbp+7h] BYREF
  const struct _GUID *v24; // [rsp+B8h] [rbp+27h]
  int v25; // [rsp+C0h] [rbp+2Fh]
  int v26; // [rsp+C4h] [rbp+33h]
  const unsigned __int64 *v27; // [rsp+C8h] [rbp+37h]
  int v28; // [rsp+D0h] [rbp+3Fh]
  int v29; // [rsp+D4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 544) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
      {
        v19 = 0;
        v22 = 0;
        v17 = a2;
        v18 = 16;
        v20 = a3;
        v21 = 8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8CB8, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
    {
      v26 = 0;
      v29 = 0;
      v24 = a2;
      v25 = 16;
      v27 = a3;
      v28 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8BED, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v23);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, a3) )
    {
      v10 = *(_QWORD *)this;
      v13 = 0LL;
      v15 = 0LL;
      v11 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *, int *))(v10 + 16);
      LOBYTE(v14) = 0;
      v12 = v11(this, &GUID_NULL, &GUID_NULL, &v13, &v14);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          455LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v12);
        JUMPOUT(0x180115C90LL);
      }
    }
  }
}
