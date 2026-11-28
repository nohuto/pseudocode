/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1805BBD10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1805BCE60 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnDestroy(HWND *this)
{
  HWND v2; // rcx
  HWND v3; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && !*((_BYTE *)this + 432) && this[58] )
    DeviceHierarchy::_WriteUserActionSqm(this, 0LL);
  v2 = this[55];
  if ( v2 )
    DestroyWindow(v2);
  v3 = this[61];
  if ( v3 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v3 + 56LL))(v3);
  FlowUIBase::OnDestroy((FlowUIBase *)this);
}
