/*
 * XREFs of _lambda_8eeef0069777edfc143c8a31c4b67fa3_::operator() @ 0x180345460
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8eeef0069777edfc143c8a31c4b67fa3___::Run @ 0x180349C70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8eeef0069777edfc143c8a31c4b67fa3___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAI@SendPositionChangingInfo@NotesManagerTraceLogging@@SA?AV01@AEAI@Z @ 0x1803425A4 (--$Start@AEAI@SendPositionChangingInfo@NotesManagerTraceLogging@@SA-AV01@AEAI@Z.c)
 *     ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344820 (--1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8eeef0069777edfc143c8a31c4b67fa3_::operator()(unsigned int *a1, __int64 a2, bool a3)
{
  unsigned int *v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  HRESULT v8; // edx
  Microsoft::WRL::ComPtr<INotesBrokerPrivate> brokerPtr; // [rsp+20h] [rbp-168h] BYREF
  __int64 v11; // [rsp+28h] [rbp-160h]
  NotesManagerTraceLogging::SendPositionChangingInfo activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v11 = -2LL;
  v4 = a1 + 1;
  NotesManagerTraceLogging::SendPositionChangingInfo::Start<unsigned int &>(&activity, a1 + 1, a3);
  brokerPtr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  v5 = QueryApplicationService(
         *a1,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &brokerPtr);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = brokerPtr.ptr_->NotifyWindowSpatialDataChanged(brokerPtr.ptr_, *v4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v8);
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 4309;
  }
  else
  {
    v7 = 4307;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(&activity);
  return v6;
}
