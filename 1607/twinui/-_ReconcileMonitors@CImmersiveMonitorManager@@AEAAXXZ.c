/*
 * XREFs of ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800761FC
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180075EA0 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x18041DFDC (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::_ReconcileMonitors(struct IUnknown *this)
{
  struct IUnknown *v2; // rcx
  DWORD v3; // r12d
  DWORD i; // edx
  char v5; // si
  DWORD v6; // r15d
  WCHAR *DeviceID; // rdi
  char v8; // r14
  struct IUnknown *v9; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-D0h]
  __int64 v11; // [rsp+40h] [rbp-C8h]
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+48h] [rbp-C0h] BYREF
  _DISPLAY_DEVICEW v13; // [rsp+398h] [rbp+290h] BYREF

  v11 = -2LL;
  if ( this )
    v2 = this + 17;
  else
    v2 = 0LL;
  v9 = v2;
  LODWORD(v10) = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v2);
  if ( (int)v10 >= 0 )
  {
    *(IUnknown_vtbl **)((char *)&this[42].__vftable + 4) = 0LL;
    LODWORD(this[28].__vftable) = 0x7FFFFFFF;
    v13.cb = 840;
    memset_0(v13.DeviceName, 0, 0x344uLL);
    v3 = 0;
    for ( i = 0; EnumDisplayDevicesW(0LL, i, &v13, 0); i = v3 )
    {
      if ( (v13.StateFlags & 1) != 0 && (v13.StateFlags & 8) == 0 )
      {
        if ( (v13.StateFlags & 0x4000000) != 0 )
          goto LABEL_29;
        v5 = 0;
        DisplayDevice.cb = 840;
        memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
        v6 = 0;
        if ( !EnumDisplayDevicesW(v13.DeviceName, 0, &DisplayDevice, 1u) )
          goto LABEL_29;
        do
        {
          if ( (DisplayDevice.StateFlags & 2) != 0 )
          {
            DeviceID = 0LL;
            if ( DisplayDevice.DeviceID[0] )
            {
              DeviceID = DisplayDevice.DeviceID;
            }
            else if ( EnumDisplayDevicesW(v13.DeviceName, v6, &DisplayDevice, 0) )
            {
              DeviceID = DisplayDevice.DeviceID;
              if ( !DisplayDevice.DeviceID[0] )
                DeviceID = DisplayDevice.DeviceKey;
            }
            v8 = 0;
            if ( (DisplayDevice.StateFlags & 1) != 0 )
            {
              if ( v5 )
                CImmersiveMonitorManager::_NotifyDuplicateMonitor((CImmersiveMonitorManager *)this);
              else
                v8 = 1;
              v5 = 1;
            }
            CImmersiveMonitorManager::_ReconcileMonitor(this, &v13, (const unsigned __int16 *)DeviceID, v8);
          }
          ++v6;
        }
        while ( EnumDisplayDevicesW(v13.DeviceName, v6, &DisplayDevice, 1u) );
        if ( !v5 )
LABEL_29:
          CImmersiveMonitorManager::_ReconcileMonitor(this, &v13, 0LL, 1);
      }
      ++v3;
    }
  }
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v9);
}
