/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1804A7704
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800D5A80 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_80ec8c40286ee82205e16a8d0ef0c51c_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1804A76A0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_80ec8c40286ee82205e16a8d0ef0c51c_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800D5770 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800D64A4 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?Instance@PlayToReceiverManagerLogging@@KAPEAV1@XZ @ 0x1800D6D84 (-Instance@PlayToReceiverManagerLogging@@KAPEAV1@XZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x1800D6E20 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x1800D6ED4 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D77D8 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800D7880 (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18027B42C (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ??$QueueTaskWithDelay@V_lambda_f1b715c1941081fc71bdeaedfca1ee1f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_f1b715c1941081fc71bdeaedfca1ee1f_@@@Z @ 0x1804A66DC (--$QueueTaskWithDelay@V_lambda_f1b715c1941081fc71bdeaedfca1ee1f_@@@ComTaskPool@Internal@Windows@.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this, __int64 *a2)
{
  char v4; // r14
  int v5; // esi
  struct PlayToReceiverManagerLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  const GUID *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char *v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h]
  char pData[32]; // [rsp+190h] [rbp+90h] BYREF
  DWORD *v27; // [rsp+1B0h] [rbp+B0h]
  int v28; // [rsp+1B8h] [rbp+B8h]
  int v29; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = 0;
  v5 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"OnShellRunningActivity");
  v24[0] = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v24);
  v6 = PlayToReceiverManagerLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v29 = 0;
    v22 = CurrentThreadId;
    v27 = &v22;
    v28 = 4;
    v9 = v25;
    if ( !*(_BYTE *)(v25 + 4) || _TlgGuidIsZero((const struct _GUID *)(v25 + 24)) )
      v10 = 0LL;
    TlgWrite(v7, &unk_18069649E, (LPCGUID)(v9 + 8), v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v24);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 18, 1, 0) )
    goto LABEL_17;
  v4 = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  v23[0] = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v23);
  v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_f1b715c1941081fc71bdeaedfca1ee1f_>(v12, v11, v13, v23);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v23);
  if ( v5 >= 0 )
    goto LABEL_17;
  v14 = *a2;
  v21 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
          v14,
          &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
          &v21);
  v16 = v21;
  if ( v15 < 0 )
    goto LABEL_15;
  if ( !v21 )
  {
LABEL_17:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v24,
      v4,
      v5);
    v18 = 0;
    goto LABEL_18;
  }
  v17 = CPlayToReceiverManager::_Run(this);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v16 = v21;
LABEL_15:
    if ( v16 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    (const char *)(unsigned int)v17);
  v19 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_18:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v24);
  return v18;
}
