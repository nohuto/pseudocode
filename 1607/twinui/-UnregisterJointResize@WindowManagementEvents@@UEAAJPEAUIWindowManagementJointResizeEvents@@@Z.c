/*
 * XREFs of ?UnregisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x180565A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterJointResize(
        struct IWindowManagementJointResizeEvents **this,
        struct IWindowManagementJointResizeEvents *a2)
{
  struct IWindowManagementJointResizeEvents *v3; // rdx

  if ( this[8] != a2 )
    return 2147500037LL;
  v3 = this[8];
  if ( v3 )
  {
    this[8] = 0LL;
    (*(void (__fastcall **)(struct IWindowManagementJointResizeEvents *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
