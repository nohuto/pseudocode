/*
 * XREFs of ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180294CA8
 * Callers:
 *     ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180296140 (-OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@H.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18029A038 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(CImmersiveOpenWithUI *this)
{
  HMONITOR v1; // rax
  HWND__ *hWndOwner; // rcx
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( (this->_openwithflags & 0x20) != 0 )
  {
    v1 = MonitorFromPoint(this->_ptPosition, 2u);
  }
  else
  {
    hWndOwner = this->_hWndOwner;
    if ( hWndOwner )
      v1 = MonitorFromWindow(hWndOwner, 2u);
  }
  scaleFactor = SCALE_100_PERCENT;
  if ( v1 && (int)GetScaleFactorForMonitor(v1, &scaleFactor) >= 0 )
    return (unsigned int)scaleFactor;
  else
    return GetScaleFactorForDevice((unsigned int)this->_displayDeviceType);
}
