/*
 * XREFs of ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x180229968
 * Callers:
 *     ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x180228C68 (--$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
        OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  int v11; // r10d
  const GUID *v12; // rax
  int v13; // [rsp+30h] [rbp-71h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-6Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-61h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-41h]
  int v17; // [rsp+68h] [rbp-39h]
  int v18; // [rsp+6Ch] [rbp-35h]
  _BYTE v19[16]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-21h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-11h] BYREF
  int *v22; // [rsp+A0h] [rbp-1h]
  int v23; // [rsp+A8h] [rbp+7h]
  int v24; // [rsp+ACh] [rbp+Bh]

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v9 = *((_QWORD *)this + 6);
  v10 = *(const struct _TlgProvider_t **)(v9 + 40);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x200000000000uLL) )
  {
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v17 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a4);
    v24 = 0;
    v22 = &v13;
    v13 = a5;
    v23 = v11;
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v10, &unk_180643A72, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this);
}
