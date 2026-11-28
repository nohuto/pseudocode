/*
 * XREFs of ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC2B0
 * Callers:
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180003A90 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800839D0 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_NtStatus(
    (__int64)this,
    0xE2u,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
    (__int64)a4,
    v4,
    retaddr,
    2u,
    (unsigned int)a4);
}
