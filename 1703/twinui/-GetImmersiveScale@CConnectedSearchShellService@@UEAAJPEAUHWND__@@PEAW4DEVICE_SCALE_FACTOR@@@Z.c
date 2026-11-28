/*
 * XREFs of ?GetImmersiveScale@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18020F080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::GetImmersiveScale(
        CConnectedSearchShellService *this,
        HWND__ *hwnd,
        DEVICE_SCALE_FACTOR *pImmersiveScale)
{
  __int64 result; // rax

  result = 0LL;
  *pImmersiveScale = SCALE_100_PERCENT;
  if ( hwnd )
  {
    if ( *(_QWORD *)&this->_viewMode )
      return GetScaleFactorForWindow(hwnd, pImmersiveScale);
  }
  return result;
}
