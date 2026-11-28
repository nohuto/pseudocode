/*
 * XREFs of ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802DB08C
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802DA040 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x1800AA7C8 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x18013810C (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?LockExclusive@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180479384 (-LockExclusive@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
        RunDialogLoggingTelemetry::BrowseDialog *this,
        const char *a2)
{
  __int64 v4; // rdi
  TraceLoggingHProvider *v5; // rax
  RTL_SRWLOCK *v6; // rcx
  LPVOID v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  UINT32 cData; // r10d
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  PSRWLOCK *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v17[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( (`RunDialogLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RunDialogLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`RunDialogLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v5 = (TraceLoggingHProvider *)wil::details::static_lazy<RunDialogLogging>::get();
  if ( TraceLoggingProviderEnabled(v5[1], 5u, 0x200000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  v6 = SRWLock[0];
  *(_DWORD *)v4 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( (`RunDialogLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RunDialogLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`RunDialogLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v7 = wil::details::static_lazy<RunDialogLogging>::get();
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v16 = 0;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v15 = 4;
    v14 = SRWLock;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, a2);
    v10 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_18062EEB6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v10, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RunDialogLoggingTelemetry::BrowseDialog *)((char *)this + 8));
}
