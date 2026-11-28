/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800841B0
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x18008A4D4 (GetPidlsFromTaskbarLayout.c)
 *     Shell_NotifyIconW @ 0x1800A0CF0 (Shell_NotifyIconW.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801C496C (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180416C8C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800841D0 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError(this, a2, a3, a4);
}
