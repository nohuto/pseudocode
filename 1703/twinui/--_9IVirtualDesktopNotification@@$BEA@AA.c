/*
 * XREFs of ??_9IVirtualDesktopNotification@@$BEA@AA @ 0x180132B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall  IVirtualDesktopNotification::`vcall'{64,{flat}}(
        IVirtualDesktopNotification *this,
        IVirtualDesktop *a2,
        IVirtualDesktop *a3)
{
  return ((__int64 (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *))this->CurrentVirtualDesktopChanged)(
           this,
           a2,
           a3);
}
