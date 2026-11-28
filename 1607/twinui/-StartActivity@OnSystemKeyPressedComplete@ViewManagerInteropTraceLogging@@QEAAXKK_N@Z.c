/*
 * XREFs of ?StartActivity@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@QEAAXKK_N@Z @ 0x180042B88
 * Callers:
 *     ??$Start@AEAIAEAW4SystemKey@Navigation@@AEA_N@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@SA?AV01@AEAIAEAW4SystemKey@Navigation@@AEA_N@Z @ 0x1800429E8 (--$Start@AEAIAEAW4SystemKey@Navigation@@AEA_N@OnSystemKeyPressedComplete@ViewManagerInteropTrace.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?zInternalStart@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180123100 (-zInternalStart@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0Is.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete::StartActivity(
        ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete *this,
        int a2,
        int a3,
        char a4)
{
  const struct _TlgProvider_t *v5; // rdi
  const GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-29h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-9h]
  __int64 v10; // [rsp+70h] [rbp-1h]
  int *v11; // [rsp+78h] [rbp+7h]
  __int64 v12; // [rsp+80h] [rbp+Fh]
  int *v13; // [rsp+88h] [rbp+17h]
  __int64 v14; // [rsp+90h] [rbp+1Fh]
  char *v15; // [rsp+98h] [rbp+27h]
  __int64 v16; // [rsp+A0h] [rbp+2Fh]
  int v17; // [rsp+E0h] [rbp+6Fh] BYREF
  int v18; // [rsp+E8h] [rbp+77h] BYREF
  char v19; // [rsp+F0h] [rbp+7Fh] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v11 = &v17;
    v13 = &v18;
    v15 = &v19;
    v10 = 4LL;
    v12 = 4LL;
    v14 = 4LL;
    v16 = 1LL;
    v6 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v5, &unk_18069E5D8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v6, 6u, (EVENT_DATA_DESCRIPTOR *)v8);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
