/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1801154B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(CChangeNotify *__hidden this, const struct _GUID *, void **),
        struct IUnknown *a3,
        int a4)
{
  return FileSystemInterruptSource::Initialize((FileSystemInterruptSource *)(a1 - 8), a2, a3, a4);
}
