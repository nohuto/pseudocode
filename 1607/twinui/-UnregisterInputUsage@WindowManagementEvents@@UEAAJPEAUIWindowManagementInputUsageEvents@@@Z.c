/*
 * XREFs of ?UnregisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z @ 0x1805659D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterInputUsage(
        struct IWindowManagementInputUsageEvents **this,
        struct IWindowManagementInputUsageEvents *a2)
{
  struct IWindowManagementInputUsageEvents *v3; // rdx

  if ( this[9] != a2 )
    return 2147500037LL;
  v3 = this[9];
  if ( v3 )
  {
    this[9] = 0LL;
    (*(void (__fastcall **)(struct IWindowManagementInputUsageEvents *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
