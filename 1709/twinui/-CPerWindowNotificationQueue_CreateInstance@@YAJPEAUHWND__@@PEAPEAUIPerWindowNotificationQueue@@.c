/*
 * XREFs of ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1802A90D0
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1802A85A0 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1802A8F08 (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPerWindowNotificationQueue_CreateInstance(
        HWND__ *hwnd,
        IPerWindowNotificationQueue **ppPerWindowNotificationQueue)
{
  __int64 v4; // rbx
  CPerWindowNotificationQueue *v5; // rax
  __int64 v6; // rax
  bool v7; // cl
  unsigned int v8; // edi

  *ppPerWindowNotificationQueue = 0LL;
  v4 = 0LL;
  v5 = (CPerWindowNotificationQueue *)operator new(0x78uLL, &std::nothrow);
  v7 = 0;
  if ( v5 )
  {
    CPerWindowNotificationQueue::CPerWindowNotificationQueue(v5, hwnd);
    v4 = v6;
    if ( v6 )
      v7 = 1;
  }
  v8 = !v7 ? 0x8007000E : 0;
  if ( v7 )
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, IPerWindowNotificationQueue **))v4)(
           v4,
           &GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577,
           ppPerWindowNotificationQueue);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v8;
}
