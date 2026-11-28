/*
 * XREFs of ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x1802B1B98
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1802B15F0 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@Shell32Logging@@KAPEAV1@XZ @ 0x1800AC1AC (-Instance@Shell32Logging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E5A4 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18027AA68 (-zInternalStart@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this,
        const unsigned __int16 *a2)
{
  struct Shell32Logging *v4; // rax
  const struct _TlgProvider_t *v5; // rdi
  const GUID *v6; // rax
  UINT32 cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v4 = Shell32Logging::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
  {
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a2);
    v6 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v5, &unk_18062DFD8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v6, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
