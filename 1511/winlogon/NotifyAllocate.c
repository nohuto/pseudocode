/*
 * XREFs of NotifyAllocate @ 0x140053334
 * Callers:
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140052BC4 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     WlNotify_midl_user_allocate @ 0x140053AB0 (WlNotify_midl_user_allocate.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall NotifyAllocate(unsigned int a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, a1);
}
