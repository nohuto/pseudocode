/*
 * XREFs of ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803CCE70
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803CC4FC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A9170 (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x1800A94DC (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity(
        OpenWithTelemetry::OpenWithMenuInitMenuPopup *this)
{
  const struct _TlgProvider_t *v2; // rdi
  const GUID *v3; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)OpenWithLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v8 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v7 = 4;
    v3 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v2, &unk_180631247, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)((char *)this + 8));
}
