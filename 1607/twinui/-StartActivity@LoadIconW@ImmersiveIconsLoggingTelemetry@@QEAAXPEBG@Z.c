/*
 * XREFs of ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z @ 0x180063660
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800632B0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180018EB8 (-LockExclusive@-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?Instance@ImmersiveIconsLogging@@KAPEAV1@XZ @ 0x18006378C (-Instance@ImmersiveIconsLogging@@KAPEAV1@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     TraceLoggingProviderEnabled @ 0x18012D07C (TraceLoggingProviderEnabled.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::StartActivity(
        ImmersiveIconsLoggingTelemetry::LoadIconW *this,
        const WCHAR *a2)
{
  __int64 v4; // rdi
  struct ImmersiveIconsLogging *v5; // rax
  RTL_SRWLOCK *v6; // rcx
  struct ImmersiveIconsLogging *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v10; // rdx
  const WCHAR *v11; // rax
  const GUID *v12; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  PSRWLOCK *v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v18[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  v4 = *((_QWORD *)this + 6);
  v5 = ImmersiveIconsLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v5 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  v6 = SRWLock[0];
  *(_DWORD *)v4 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v7 = ImmersiveIconsLogging::Instance();
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v17 = 0;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v15 = SRWLock;
    v16 = 4;
    v11 = (const WCHAR *)SQM::CensorAppID(a2, v10);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v11);
    v12 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v8, &unk_1806A2E90, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ImmersiveIconsLoggingTelemetry::LoadIconW *)((char *)this + 8));
}
