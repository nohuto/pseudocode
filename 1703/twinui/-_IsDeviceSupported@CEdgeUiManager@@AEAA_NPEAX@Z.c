/*
 * XREFs of ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x180087388
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180085EE0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

bool __fastcall CEdgeUiManager::_IsDeviceSupported(CEdgeUiManager *this, void *hDevice)
{
  char v3; // bl
  tagRECT rcDisplay; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDevice; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( GetPointerDeviceRects(hDevice, &rcDevice, &rcDisplay) || ResultFromKnownLastError() >= 0 )
    return EqualRect(&this->_rcMonitor, &rcDisplay);
  return v3;
}
