/*
 * XREFs of ?Execute@CStartTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EFC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CStartTraceAction::Execute(
        Microsoft::Diagnostics::CStartTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  int started; // eax
  wil *v3; // rcx
  unsigned int v4; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v8; // [rsp+60h] [rbp+8h]

  try
  {
    started = Microsoft::Diagnostics::CTraceManager::StartAlternativeTrace(
                *((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0 + 1),
                a2,
                (struct _GUID *)this + 4,
                *((_QWORD *)this + 15),
                *((_DWORD *)this + 32),
                *((_DWORD *)this + 33),
                *((_BYTE *)this + 136));
    v4 = started;
    if ( started >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
        (const char *)(unsigned int)started);
      result = v4;
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
      (const char *)v8);
    return v8;
  }
  return result;
}
