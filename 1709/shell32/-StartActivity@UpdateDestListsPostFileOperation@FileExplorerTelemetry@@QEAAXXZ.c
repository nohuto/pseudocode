/*
 * XREFs of ?StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ @ 0x1800AE490
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AE278 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::UpdateDestListsPostFileOperation::StartActivity(
        FileExplorerTelemetry::UpdateDestListsPostFileOperation *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  const GUID *v4; // rax
  __int64 v5; // r8
  REGHANDLE v6; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+54h] [rbp-2Ch]
  void *v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+70h] [rbp-10h]
  int v17; // [rsp+74h] [rbp-Ch]

  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v3 = *((_QWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     v2,
                     (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
       + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v17 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v16 = 4;
    v4 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v5 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180566050 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v6 = *(_QWORD *)(v3 + 32);
    v10 = *UserData;
    v12 = &unk_18056605B;
    v11 = 2;
    v13 = 60;
    v14 = 1;
    EtwEventWriteTransfer(v6, &EventDescriptor, (LPCGUID)(v5 + 8), v4, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::UpdateDestListsPostFileOperation *)((char *)this + 8));
}
