/*
 * XREFs of _lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_::operator() @ 0x18034508C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___::Run @ 0x180349C00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@SendLockStateChanged@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342344 (--$Start@$$V@SendLockStateChanged@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803447F8 (--1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_::operator()(unsigned int *a1, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // edx
  Microsoft::WRL::ComPtr<INotesBrokerPrivate> brokerPtr; // [rsp+20h] [rbp-168h] BYREF
  __int64 v10; // [rsp+28h] [rbp-160h]
  NotesManagerTraceLogging::SendLockStateChanged activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v10 = -2LL;
  NotesManagerTraceLogging::SendLockStateChanged::Start<>(&activity, a2, a3);
  brokerPtr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  v4 = QueryApplicationService(
         *a1,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &brokerPtr);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = brokerPtr.ptr_->NotifySystemLockStateChanged(brokerPtr.ptr_);
    v5 = v4;
    if ( v4 >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v7);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 4395;
  }
  else
  {
    v6 = 4393;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(&activity);
  return v5;
}
