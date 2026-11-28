/*
 * XREFs of ?SetProjectForceDisplayDeviceList@CDevicesFlow@@UEAAJH@Z @ 0x1804DDDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetProjectForceDisplayDeviceList(CDevicesFlow *this, int a2)
{
  *((_DWORD *)this + 18) = a2 != 0;
  return 0LL;
}
