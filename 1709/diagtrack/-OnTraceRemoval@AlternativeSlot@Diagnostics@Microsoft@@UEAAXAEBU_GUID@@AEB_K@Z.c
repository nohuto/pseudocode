/*
 * XREFs of ?OnTraceRemoval@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1801125A0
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

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+38h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-39h] BYREF
  const struct _GUID *v15; // [rsp+68h] [rbp-19h]
  int v16; // [rsp+70h] [rbp-11h]
  int v17; // [rsp+74h] [rbp-Dh]
  const unsigned __int64 *v18; // [rsp+78h] [rbp-9h]
  int v19; // [rsp+80h] [rbp-1h]
  int v20; // [rsp+84h] [rbp+3h]
  _BYTE v21[32]; // [rsp+88h] [rbp+7h] BYREF
  const struct _GUID *v22; // [rsp+A8h] [rbp+27h]
  int v23; // [rsp+B0h] [rbp+2Fh]
  int v24; // [rsp+B4h] [rbp+33h]
  const unsigned __int64 *v25; // [rsp+B8h] [rbp+37h]
  int v26; // [rsp+C0h] [rbp+3Fh]
  int v27; // [rsp+C4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 544) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
      {
        v17 = 0;
        v20 = 0;
        v15 = a2;
        v16 = 16;
        v18 = a3;
        v19 = 8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8794, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
    {
      v24 = 0;
      v27 = 0;
      v22 = a2;
      v23 = 16;
      v25 = a3;
      v26 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8701, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v21);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, a3) )
    {
      v11 = *(_QWORD *)this;
      v13 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v11 + 32))(
              v10,
              &GUID_NULL,
              &GUID_NULL,
              &v13);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          437LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v12);
        JUMPOUT(0x18011271BLL);
      }
    }
  }
}
