/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18047F020
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ @ 0x180038908 (-RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18004726C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_Win32(
        void *callerReturnAddress,
        unsigned int err,
        const char *a3,
        const char *lineNumber)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32(
    callerReturnAddress,
    0xA8u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
    lineNumber,
    v4,
    retaddr,
    Log,
    (signed int)lineNumber);
}
