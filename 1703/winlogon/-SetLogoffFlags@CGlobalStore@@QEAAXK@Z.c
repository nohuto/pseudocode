/*
 * XREFs of ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140039084
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400035A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::SetLogoffFlags(CGlobalStore *this, int a2)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 24) = a2;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
