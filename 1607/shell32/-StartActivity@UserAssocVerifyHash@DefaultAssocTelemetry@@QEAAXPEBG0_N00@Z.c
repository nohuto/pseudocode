/*
 * XREFs of ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x1802F22E4
 * Callers:
 *     ??$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N$$QEAPEAG3@Z @ 0x1802EEDA0 (--$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA-AV01@AEAPEAGA.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E5A4 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x1802F4100 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802F46B8 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 a4,
        const unsigned __int16 *pwsz,
        const unsigned __int16 *a6)
{
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rbx
  int v12; // r10d
  const GUID *v13; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-89h] BYREF
  int v15; // [rsp+34h] [rbp-85h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-59h]
  int v18; // [rsp+68h] [rbp-51h]
  int v19; // [rsp+6Ch] [rbp-4Dh]
  _BYTE v20[16]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-39h] BYREF
  int *v22; // [rsp+90h] [rbp-29h]
  int v23; // [rsp+98h] [rbp-21h]
  int v24; // [rsp+9Ch] [rbp-1Dh]
  _BYTE v25[16]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v26[16]; // [rsp+B0h] [rbp-9h] BYREF

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v10 = wil::details::static_lazy<DefaultAssocLogging>::get();
  v11 = *(const struct _TlgProvider_t **)(v10 + 8);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x400000000000uLL) )
  {
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a3);
    v24 = 0;
    v15 = a4;
    v22 = &v15;
    v23 = v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, a6);
    v13 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_18062FE4E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
