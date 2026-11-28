/*
 * XREFs of NotifyFree @ 0x14000EF8C
 * Callers:
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x1400067C0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     NotifyUnloadConfiguration @ 0x14000EDF0 (NotifyUnloadConfiguration.c)
 *     NotifyLoadConfiguration @ 0x140016DF0 (NotifyLoadConfiguration.c)
 *     WlNotify_midl_user_free @ 0x140052540 (WlNotify_midl_user_free.c)
 * Callees:
 *     <none>
 */

void __fastcall NotifyFree(void **a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *a1 = 0LL;
  }
}
