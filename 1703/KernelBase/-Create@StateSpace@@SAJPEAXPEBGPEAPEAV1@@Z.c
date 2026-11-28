/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180015484
 * Callers:
 *     OpenStateExplicit @ 0x180015220 (OpenStateExplicit.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18007369C (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     atexit @ 0x180012530 (atexit.c)
 *     InitOnceComplete @ 0x1800127B0 (InitOnceComplete.c)
 *     InitOnceBeginInitialize @ 0x180014F80 (InitOnceBeginInitialize.c)
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x180015314 (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x180015500 (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180017574 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     TraceLoggingRegisterEx @ 0x180065680 (TraceLoggingRegisterEx.c)
 *     _TlgCreateWsz @ 0x1800697FC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateSpace::Create(
        Common::Security *a1,
        const unsigned __int16 *a2,
        struct StateSpace **a3,
        unsigned int *a4)
{
  NTSTATUS UserSidString; // eax
  unsigned __int16 *v7; // rdx
  TLG_PENABLECALLBACK v9; // rdx
  PVOID v10; // r8
  TraceLoggingHProvider v11; // r10
  ULONG v12; // [rsp+30h] [rbp-39h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-35h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-31h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp+7h] BYREF
  ULONG *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]

  v12 = 0;
  SourceString = 0LL;
  UserSidString = Common::Security::NtGetUserSidString(a1, &SourceString, 0LL, a4);
  if ( UserSidString < 0 )
  {
    v12 = RtlNtStatusToDosErrorNoTeb(UserSidString);
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = &qword_18021A980;
      qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
      qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      qword_18021A988 = (__int64)qword_18021A998;
      byte_18021A990 = 1;
      TraceLoggingRegisterEx(qword_18021A998, v9, v10);
      dword_18021A994 = 1;
      (*(void (__fastcall **)(__int64 *))(qword_18021A980 + 8))(&qword_18021A980);
      InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_18021A980);
    }
    if ( **((_DWORD **)Context + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a2);
      v20 = 0;
      v18 = &v12;
      v19 = 4;
      TlgWrite(v11, &unk_1801E97F7, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v12 = StateSpace::Create(SourceString, a2, a3);
  }
  if ( SourceString )
    Common::Security::NtFreeUserSidString(SourceString, v7);
  return v12;
}
