/*
 * XREFs of ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BE498
 * Callers:
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BEF64 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$0 @ 0x1800BF3B3 (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BF660 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority(
        Microsoft::Diagnostics::WithFileIoPriority *this)
{
  HANDLE CurrentThread; // rax
  NTSTATUS v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( *(int *)this < 5 )
  {
    ThreadInformation = *(_DWORD *)this;
    CurrentThread = GetCurrentThread();
    v2 = NtSetInformationThread(CurrentThread, ThreadIoPriority, &ThreadInformation, 4u);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0x4D,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\WithFileIoPriority.h",
        (const char *)(unsigned int)v2,
        v3);
  }
}
