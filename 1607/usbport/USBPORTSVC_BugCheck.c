/*
 * XREFs of USBPORTSVC_BugCheck @ 0x1C0031910
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0037DA0 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall __noreturn USBPORTSVC_BugCheck(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  ULONG_PTR v3; // rbx

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v2 = *(unsigned __int16 *)(v1 + 1366) | (*(unsigned __int16 *)(v1 + 1364) << 16);
  v3 = *(_QWORD *)(v1 + 40) + 32LL * (unsigned int)(*(_DWORD *)(v1 + 24) & *(_DWORD *)(v1 + 32));
  USBPORT_SetMiniDumpData(*(PVOID *)(v1 + 16));
  KeBugCheckEx(0xFEu, 3uLL, v2, v3, 0LL);
}
