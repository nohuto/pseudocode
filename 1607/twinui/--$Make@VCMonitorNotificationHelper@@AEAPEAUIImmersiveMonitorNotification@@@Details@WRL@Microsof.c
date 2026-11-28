/*
 * XREFs of ??$Make@VCMonitorNotificationHelper@@AEAPEAUIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMonitorNotificationHelper@@@12@AEAPEAUIImmersiveMonitorNotification@@@Z @ 0x18013659C
 * Callers:
 *     ?s_CreateInstance@CMonitorNotificationHelper@@SAJPEAUIImmersiveMonitorNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1801364FC (-s_CreateInstance@CMonitorNotificationHelper@@SAJPEAUIImmersiveMonitorNotification@@AEBU_GUID@@P.c)
 * Callees:
 *     ??0CMonitorNotificationHelper@@QEAA@PEAUIImmersiveMonitorNotification@@@Z @ 0x1801365F8 (--0CMonitorNotificationHelper@@QEAA@PEAUIImmersiveMonitorNotification@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CMonitorNotificationHelper **__fastcall Microsoft::WRL::Details::Make<CMonitorNotificationHelper,IImmersiveMonitorNotification * &>(
        CMonitorNotificationHelper **a1,
        struct IImmersiveMonitorNotification **a2)
{
  CMonitorNotificationHelper *v4; // rax
  CMonitorNotificationHelper *v5; // rdi

  *a1 = 0LL;
  v4 = (CMonitorNotificationHelper *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CMonitorNotificationHelper::CMonitorNotificationHelper(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CMonitorNotificationHelper *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
