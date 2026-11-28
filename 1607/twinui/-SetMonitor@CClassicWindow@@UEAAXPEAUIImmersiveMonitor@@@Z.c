/*
 * XREFs of ?SetMonitor@CClassicWindow@@UEAAXPEAUIImmersiveMonitor@@@Z @ 0x1800F1AA0
 * Callers:
 *     ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1800F0540 (-HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CClassicWindow::SetMonitor(CClassicWindow *this, struct IImmersiveMonitor *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = (__int64 *)((char *)this + 24);
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( a2 )
  {
    v5 = *v2;
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (**(void (__fastcall ***)(struct IImmersiveMonitor *, GUID *, __int64 *))a2)(
      a2,
      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
      v2);
  }
}
