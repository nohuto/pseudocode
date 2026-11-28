/*
 * XREFs of ?InitializeSessionInfo@COsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x1800CA574
 * Callers:
 *     ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18000B14C (-PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 *     ?RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x1800CA5F8 (-RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007CD6C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::InitializeSessionInfo(
        struct Microsoft::Diagnostics::COsEvents::SessionInfo *a1)
{
  DWORD CurrentThreadId; // ebx
  DWORD CurrentProcessId; // eax
  DWORD v4; // [rsp+20h] [rbp-18h]

  memset_0(a1, 0, 0xF8uLL);
  *(_DWORD *)a1 = 248;
  *((_DWORD *)a1 + 29) = 120;
  CurrentThreadId = GetCurrentThreadId();
  CurrentProcessId = GetCurrentProcessId();
  v4 = CurrentThreadId;
  StringCchPrintfW((unsigned __int16 *)a1 + 60, 0x40uLL, (size_t *)L"DiagtrackStateCapture-%d-%d", CurrentProcessId, v4);
  *((_DWORD *)a1 + 11) = 0x20000;
  *((_DWORD *)a1 + 12) = 1;
  *((_DWORD *)a1 + 13) = 1;
  *((_DWORD *)a1 + 14) = 1;
  *((_DWORD *)a1 + 16) = 268436480;
  Microsoft::Diagnostics::Utils::AddIndependentModeIfApplicable((unsigned int *)a1 + 16);
}
