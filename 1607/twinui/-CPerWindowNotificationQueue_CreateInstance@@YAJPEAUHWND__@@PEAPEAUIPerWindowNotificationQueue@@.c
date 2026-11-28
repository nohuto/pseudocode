/*
 * XREFs of ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1803DA834
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1803D9D10 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1803DA6A0 (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPerWindowNotificationQueue_CreateInstance(
        CallerIdentity *a1,
        struct IPerWindowNotificationQueue **a2)
{
  CPerWindowNotificationQueue *v4; // rbx
  CPerWindowNotificationQueue *v5; // rax
  CPerWindowNotificationQueue *v6; // rax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CPerWindowNotificationQueue *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CPerWindowNotificationQueue::CPerWindowNotificationQueue(v5, a1), (v4 = v6) != 0LL) )
    v7 = (**(__int64 (__fastcall ***)(CPerWindowNotificationQueue *, GUID *, struct IPerWindowNotificationQueue **))v6)(
           v6,
           &GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577,
           a2);
  else
    v7 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(CPerWindowNotificationQueue *))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
