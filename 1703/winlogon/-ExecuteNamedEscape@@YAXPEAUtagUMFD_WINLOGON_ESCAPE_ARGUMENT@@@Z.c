/*
 * XREFs of ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14002D700
 * Callers:
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x14002D758 (-InitializeAndRegisterUmfdHost@@YAXPEAX@Z.c)
 *     TerminateUmfdHost @ 0x14006D95C (TerminateUmfdHost.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExecuteNamedEscape(struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a1)
{
  EnterCriticalSection(&g_csNamedEscape);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&g_csNamedEscape);
}
