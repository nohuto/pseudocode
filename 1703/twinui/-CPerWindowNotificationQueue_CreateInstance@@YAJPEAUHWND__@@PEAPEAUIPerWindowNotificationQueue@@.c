/*
 * XREFs of ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1802D4060
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1802D3564 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1802D3ED0 (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPerWindowNotificationQueue_CreateInstance(
        HWND__ *hwnd,
        IPerWindowNotificationQueue **ppPerWindowNotificationQueue)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IPerWindowNotificationQueue **); // rbx
  CPerWindowNotificationQueue *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, IPerWindowNotificationQueue **); // rax
  unsigned int v7; // edi

  *ppPerWindowNotificationQueue = 0LL;
  v4 = 0LL;
  v5 = (CPerWindowNotificationQueue *)operator new(0x68uLL, &std::nothrow);
  if ( v5 && (CPerWindowNotificationQueue::CPerWindowNotificationQueue(v5, hwnd), (v4 = v6) != 0LL) )
    v7 = (**v6)(v6, &GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577, ppPerWindowNotificationQueue);
  else
    v7 = -2147024882;
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IPerWindowNotificationQueue **)))(*v4)[2])(v4);
  return v7;
}
