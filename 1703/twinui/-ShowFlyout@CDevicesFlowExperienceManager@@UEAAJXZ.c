/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802632C0
 * Callers:
 *     ?Launch@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180262C90 (-Launch@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?Show@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802632B0 (-Show@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x18026347C (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180263588 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18027CF08 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::ShowFlyout(CDevicesFlowExperienceManager *this)
{
  _TlgProvider_t *m_providerHandle; // rcx
  CDevicesFlowExperienceManager *v3; // rcx
  HRESULT DeviceDiscoveryTrayLocation; // ebx
  unsigned int v5; // edx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = (_TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                         (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                                         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_2._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  _TlgData[0].Ptr = 0LL;
  *(_QWORD *)&_TlgData[0].Size = 0LL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  (CDevicesFlowExperienceManager *)m_providerHandle,
                                  (Windows::Foundation::Rect *)_TlgData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 190;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      DeviceDiscoveryTrayLocation);
    return (unsigned int)DeviceDiscoveryTrayLocation;
  }
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                  v3,
                                  (Windows::Foundation::Rect *)_TlgData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 191;
    goto LABEL_5;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(
                                  this->_flyoutManager.ptr_,
                                  (const Windows::Foundation::Rect *)_TlgData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 192;
    goto LABEL_5;
  }
  return 0LL;
}
