/*
 * XREFs of ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180032680
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18005B834 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18005D0DC (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall ImmersiveMonitorInfo::ImmersiveMonitorInfo(
        ImmersiveMonitorInfo *this,
        const wchar_t *pszDeviceID,
        unsigned int identity,
        bool fPrimary,
        const tagRECT *const prcMonitor,
        unsigned int dwOrientation,
        bool fConnected)
{
  tagRECT v7; // xmm1

  this->_identity = identity;
  this->_hMonitor = 0LL;
  this->_spMonitor.ptr_ = 0LL;
  this->_spProxyMonitor.ptr_ = 0LL;
  this->_fConnected = fConnected;
  this->_fReconciled = 1;
  this->_mntNotify = MNT_DISPLAYSETTINGSCHANGE|MNT_ADDED;
  this->_displayChangeFlags = IMDCF_CONNECTEDSTATE|IMDCF_ORIENTATION|IMDCF_PRIMARY|IMDCF_DISPLAYRECT;
  this->_fPrimary = fPrimary;
  this->_rcMonitor = *prcMonitor;
  v7 = *prcMonitor;
  this->_dwOrientation = dwOrientation;
  this->_rcWorkArea = v7;
  StringCchCopyW(this->_szDeviceID, 0x100uLL, pszDeviceID);
}
