/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800681D4
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180067FF0 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     OpenStateExplicit @ 0x180068140 (OpenStateExplicit.c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180013E64 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InitOnceBeginInitialize @ 0x180053B80 (InitOnceBeginInitialize.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180068400 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     TraceLoggingRegisterEx @ 0x18006BB00 (TraceLoggingRegisterEx.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     atexit @ 0x18006E700 (atexit.c)
 *     InitOnceComplete @ 0x1800742A0 (InitOnceComplete.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateSpace::Create(void *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  unsigned __int16 *v3; // rsi
  int UserSidFromToken; // eax
  int v7; // edi
  PSID v8; // rbx
  int v9; // eax
  TLG_PENABLECALLBACK v10; // rdx
  PVOID v11; // r8
  TraceLoggingHProvider v12; // r10
  unsigned int v13; // ebx
  int v14; // eax
  char *v16; // [rsp+30h] [rbp-49h] BYREF
  BOOL fPending[2]; // [rsp+38h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-29h]
  int v21; // [rsp+58h] [rbp-21h]
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp+7h] BYREF
  char **v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = 0LL;
  v21 = 0;
  *(_QWORD *)fPending = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, (void **)fPending);
  v7 = UserSidFromToken;
  if ( UserSidFromToken >= 0 )
  {
    v8 = *(PSID *)fPending;
    v9 = Common::SidHelper::ConvertSidToString(*(PSID *)fPending, (struct Common::StringBuffer *)&v19);
    v7 = v9;
    if ( v9 >= 0 )
    {
      Common::GlobalHeap::Free(v8);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x8C,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v9);
      Common::GlobalHeap::Free(v8);
    }
    v3 = v20;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x8B,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserSidFromToken);
    Common::GlobalHeap::Free(*(PVOID *)fPending);
  }
  LODWORD(v16) = v7;
  if ( v7 >= 0 )
  {
    v14 = StateSpace::Create(v3, a2, a3);
    v13 = v14;
    if ( v14 >= 0 )
      v13 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x96,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v14);
  }
  else
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, fPending, &Context);
    if ( fPending[0] )
    {
      Context = &qword_180233BC0;
      qword_180233BC0 = (__int64)&StateManagerTelemetry::`vftable';
      qword_180233BD8 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      qword_180233BC8 = (__int64)qword_180233BD8;
      byte_180233BD0 = 1;
      TraceLoggingRegisterEx(qword_180233BD8, v10, v11);
      dword_180233BD4 = 1;
      (*(void (__fastcall **)(__int64 *))(qword_180233BC0 + 8))(&qword_180233BC0);
      InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_180233BC0);
    }
    if ( **((_DWORD **)Context + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, a2);
      v26 = 0;
      v24 = &v16;
      v25 = 4;
      TlgWrite(v12, &unk_180200969, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v13 = (unsigned int)v16;
    if ( (int)v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v16);
  }
  if ( v3 )
    Common::GlobalHeap::Free(v3);
  return v13;
}
