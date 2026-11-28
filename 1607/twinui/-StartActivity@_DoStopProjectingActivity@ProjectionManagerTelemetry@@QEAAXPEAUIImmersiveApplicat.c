/*
 * XREFs of ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x1804AAF94
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1804AD70C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@ProjectionManagerLogging@@KAPEAV1@XZ @ 0x180164CA4 (-Instance@ProjectionManagerLogging@@KAPEAV1@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804AF5D0 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStopProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        int a4)
{
  struct ProjectionManagerLogging *v8; // rax
  const struct _TlgProvider_t *v9; // rsi
  DWORD CurrentThreadId; // eax
  int v11; // ebx
  const WCHAR *v12; // rdx
  const GUID *v13; // rax
  DWORD v14; // [rsp+38h] [rbp-49h] BYREF
  struct IImmersiveApplication *v15; // [rsp+40h] [rbp-41h] BYREF
  struct IImmersiveApplication *v16; // [rsp+48h] [rbp-39h] BYREF
  char pData[32]; // [rsp+58h] [rbp-29h] BYREF
  DWORD *v18; // [rsp+78h] [rbp-9h]
  int v19; // [rsp+80h] [rbp-1h]
  int v20; // [rsp+84h] [rbp+3h]
  struct IImmersiveApplication **v21; // [rsp+88h] [rbp+7h]
  int v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+94h] [rbp+13h]
  struct IImmersiveApplication **v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+A0h] [rbp+1Fh]
  int v26; // [rsp+A4h] [rbp+23h]
  char v27[16]; // [rsp+A8h] [rbp+27h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v8 = ProjectionManagerLogging::Instance();
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v14 = CurrentThreadId;
    v18 = &v14;
    v21 = &v15;
    v24 = &v16;
    v19 = 4;
    v15 = a2;
    v22 = 8;
    v16 = a3;
    v25 = 8;
    if ( a4 )
    {
      v11 = a4 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
          v12 = (const WCHAR *)L"PresenterClosed";
        else
          v12 = L"Unknown";
      }
      else
      {
        v12 = (const WCHAR *)L"ProjectedViewClosed";
      }
    }
    else
    {
      v12 = L"AppCallingAPI";
    }
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v12);
    v13 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_18069687F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
