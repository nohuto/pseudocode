/*
 * XREFs of ?Parse@CStopImpersonationAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013FCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CStopImpersonationAction::Parse(
        Microsoft::Diagnostics::CStopImpersonationAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v3; // eax
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v3 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
    v5 = v3;
    if ( v3 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopimpersonationaction.cpp",
        (const char *)(unsigned int)v3);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x57,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopimpersonationaction.cpp",
                           v4);
  }
  return result;
}
