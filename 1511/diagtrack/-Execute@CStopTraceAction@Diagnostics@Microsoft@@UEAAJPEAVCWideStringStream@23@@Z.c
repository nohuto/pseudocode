/*
 * XREFs of ?Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F07E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x1800D9224 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CStopTraceAction::Execute(
        Microsoft::Diagnostics::CStopTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  int v2; // eax
  wil *v3; // rcx
  unsigned int v4; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+8h]

  try
  {
    v2 = Microsoft::Diagnostics::CTraceManager::StopAlternativeTrace(
           *((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0 + 1),
           a2,
           (struct _GUID *)((char *)this + 120),
           *((_QWORD *)this + 17));
    v4 = v2;
    if ( v2 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x37,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
        (const char *)(unsigned int)v2);
      result = v4;
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
      (const char *)v8);
    return v8;
  }
  return result;
}
