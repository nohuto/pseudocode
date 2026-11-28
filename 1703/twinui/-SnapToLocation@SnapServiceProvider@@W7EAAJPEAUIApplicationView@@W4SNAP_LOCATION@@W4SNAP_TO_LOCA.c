/*
 * XREFs of ?SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x180137BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SnapServiceProvider::SnapToLocation(
        __int64 a1,
        IApplicationView *a2,
        SNAP_LOCATION a3,
        SNAP_TO_LOCATION_FLAGS a4,
        tagRECT *a5)
{
  return SnapServiceProvider::SnapToLocation((SnapServiceProvider *)(a1 - 8), a2, a3, a4, a5);
}
