/*
 * XREFs of ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x1800A0A50
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A0170 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800611AC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@QEAAXXZ @ 0x1800A0C00 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

void __fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        enum ASSOCIATIONLEVEL a5)
{
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  int v10; // r10d
  const GUID *v11; // rax
  __int64 v12; // r8
  REGHANDLE v13; // rcx
  int v14; // r11d
  DWORD v15; // [rsp+30h] [rbp-81h] BYREF
  enum ASSOCIATIONTYPE v16; // [rsp+34h] [rbp-7Dh] BYREF
  enum ASSOCIATIONLEVEL v17; // [rsp+38h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-71h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-69h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-41h] BYREF
  int v23; // [rsp+78h] [rbp-39h]
  int v24; // [rsp+7Ch] [rbp-35h]
  void *v25; // [rsp+80h] [rbp-31h]
  int v26; // [rsp+88h] [rbp-29h]
  int v27; // [rsp+8Ch] [rbp-25h]
  DWORD *v28; // [rsp+90h] [rbp-21h]
  int v29; // [rsp+98h] [rbp-19h]
  int v30; // [rsp+9Ch] [rbp-15h]
  const WCHAR *v31; // [rsp+A0h] [rbp-11h]
  int v32; // [rsp+A8h] [rbp-9h]
  int v33; // [rsp+ACh] [rbp-5h]
  char v34[16]; // [rsp+B0h] [rbp-1h] BYREF
  enum ASSOCIATIONTYPE *v35; // [rsp+C0h] [rbp+Fh]
  int v36; // [rsp+C8h] [rbp+17h]
  int v37; // [rsp+CCh] [rbp+1Bh]
  enum ASSOCIATIONLEVEL *v38; // [rsp+D0h] [rbp+1Fh]
  int v39; // [rsp+D8h] [rbp+27h]
  int v40; // [rsp+DCh] [rbp+2Bh]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  _TlgActivityBase<wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::zInternalStart(*((_QWORD *)this + 6));
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F1490;
    qword_1805F1490[0] = &Shell32Logging::`vftable';
    qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
  }
  v8 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v30 = 0;
    v33 = 0;
    v15 = CurrentThreadId;
    v29 = 4;
    v28 = &v15;
    v31 = &pszStart;
    v32 = 2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, a3);
    v37 = 0;
    v40 = 0;
    v35 = &v16;
    v17 = a5;
    v38 = &v17;
    v16 = a4;
    v36 = v10;
    v39 = v10;
    v11 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v12 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180560F51 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v13 = *(_QWORD *)(v8 + 32);
    v23 = *UserData;
    v25 = &unk_180560F5C;
    v24 = v14;
    v26 = 98;
    v27 = 1;
    EtwEventWriteTransfer(v13, &EventDescriptor, (LPCGUID)(v12 + 8), v11, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OpenWithTelemetry::QueryCurrentDefaultActivity *)((char *)this + 8));
}
