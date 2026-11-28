/*
 * XREFs of NotifyAllocate @ 0x14006ADA8
 * Callers:
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x14006A65C (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     WlNotify_midl_user_allocate @ 0x14006B3B0 (WlNotify_midl_user_allocate.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall NotifyAllocate(unsigned int a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, a1);
}
