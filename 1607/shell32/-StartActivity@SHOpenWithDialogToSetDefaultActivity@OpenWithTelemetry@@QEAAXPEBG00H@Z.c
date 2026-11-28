/*
 * XREFs of ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x18026A2EC
 * Callers:
 *     ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x180269908 (--$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x1800A94DC (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800C4C34 (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E5A4 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
        OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  struct OpenWithLogging *v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  int v11; // r10d
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-71h] BYREF
  int v14; // [rsp+34h] [rbp-6Dh] BYREF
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

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = OpenWithLogging::Instance();
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL) )
  {
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v17 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a4);
    v24 = 0;
    v22 = &v14;
    v14 = a5;
    v23 = v11;
    v12 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v10, &unk_18062C78E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
