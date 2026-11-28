/*
 * XREFs of _lambda_8afdc6d580c999dbbb87dda5f08d3418_::operator() @ 0x180345340
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8afdc6d580c999dbbb87dda5f08d3418___::Run @ 0x180349C60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8afdc6d580c999dbbb87dda5f08d3418___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAIAEA_N@SendVisibilityChanged@NotesManagerTraceLogging@@SA?AV01@AEAIAEA_N@Z @ 0x180342814 (--$Start@AEAIAEA_N@SendVisibilityChanged@NotesManagerTraceLogging@@SA-AV01@AEAIAEA_N@Z.c)
 *     ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344848 (--1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8afdc6d580c999dbbb87dda5f08d3418_::operator()(unsigned int *a1)
{
  _BYTE *v2; // rdi
  unsigned int *v3; // rsi
  HRESULT v4; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  unsigned int v7; // edx
  HRESULT v8; // edx
  Microsoft::WRL::ComPtr<INotesBrokerPrivate> brokerPtr; // [rsp+20h] [rbp-168h] BYREF
  __int64 v11; // [rsp+28h] [rbp-160h]
  NotesManagerTraceLogging::SendVisibilityChanged activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v11 = -2LL;
  v2 = a1 + 2;
  v3 = a1 + 1;
  NotesManagerTraceLogging::SendVisibilityChanged::Start<unsigned int &,bool &>(&activity, a1 + 1, (bool *)a1 + 8);
  brokerPtr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  v4 = QueryApplicationService(
         *a1,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &brokerPtr);
  v6 = v4;
  if ( v4 >= 0 )
  {
    LOBYTE(v5) = *v2 != 0;
    v4 = brokerPtr.ptr_->NotifyNoteVisibilityChanged(brokerPtr.ptr_, *v3, v5);
    v6 = v4;
    if ( v4 >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v8);
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 4352;
  }
  else
  {
    v7 = 4350;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged(&activity);
  return v6;
}
