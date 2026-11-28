/*
 * XREFs of NotifyFree @ 0x14006ADD0
 * Callers:
 *     NotifyLoadConfiguration @ 0x1400173A0 (NotifyLoadConfiguration.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001A860 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WlNotify_midl_user_free @ 0x14006B3C0 (WlNotify_midl_user_free.c)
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
