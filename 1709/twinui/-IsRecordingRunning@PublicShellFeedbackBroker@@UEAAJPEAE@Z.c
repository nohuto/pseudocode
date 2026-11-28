/*
 * XREFs of ?IsRecordingRunning@PublicShellFeedbackBroker@@UEAAJPEAE@Z @ 0x18026ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::IsRecordingRunning(
        PublicShellFeedbackBroker *this,
        unsigned __int8 *isRunning)
{
  __int64 v3; // rcx
  HRESULT v4; // eax
  unsigned int v5; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 isRunningVal; // [rsp+30h] [rbp+8h] BYREF

  if ( isRunning )
    *isRunning = 0;
  v3 = *(_QWORD *)&this->gap38;
  if ( v3 )
  {
    isRunningVal = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v3 + 88LL))(v3, &isRunningVal);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF2u,
        "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        v4);
      return v5;
    }
    *isRunning = isRunningVal;
  }
  return 0LL;
}
