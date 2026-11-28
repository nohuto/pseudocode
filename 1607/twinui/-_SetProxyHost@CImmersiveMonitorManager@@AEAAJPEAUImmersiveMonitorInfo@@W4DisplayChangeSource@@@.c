/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800741F8
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18006F1B0 (-GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180072480 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180170828 (-SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_.c)
 *     ??1ImmersiveMonitorInfo@@QEAA@XZ @ 0x180170B58 (--1ImmersiveMonitorInfo@@QEAA@XZ.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180170BF4 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180170C70 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  CImmersiveProxyMonitor **v7; // rcx
  CImmersiveProxyMonitor *v8; // rcx
  __int64 (__fastcall *v9)(CImmersiveProxyMonitor *, unsigned int *); // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, unsigned int, __int64); // rax
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  struct tagRECT pData; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _BYTE p[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[20]; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+84h] [rbp-7Ch]
  int v23; // [rsp+88h] [rbp-78h]

  v19 = -2LL;
  v6 = -2147024809;
  v7 = *(CImmersiveProxyMonitor ***)(a1 + 360);
  if ( v7 && *(_BYTE *)(a2 + 33) )
  {
    v8 = *v7;
    v9 = *(__int64 (__fastcall **)(CImmersiveProxyMonitor *, unsigned int *))(*(_QWORD *)v8 + 120LL);
    v10 = v9 == CImmersiveProxyMonitor::GetIdentityNoLock
        ? CImmersiveProxyMonitor::GetIdentityNoLock(v8, &v16)
        : v9(v8, &v16);
    v6 = v10;
    if ( v10 >= 0 && v16 != *(_DWORD *)(a2 + 8) )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 360) + 8LL);
      if ( v11 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v11 + 24));
        if ( *(_BYTE *)(v11 + 33) )
          SystemParametersInfoW(0xA3u, 1u, (PVOID)(v11 + 48), 0);
        *(_DWORD *)(v11 + 40) |= 0x40u;
        *(_DWORD *)(v11 + 36) |= 2u;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v11 + 16) + 232LL))(*(_QWORD *)(v11 + 16), a3);
        *(_DWORD *)(v11 + 40) = 0;
        *(_DWORD *)(v11 + 36) = 0;
      }
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(a2 + 24, *(_QWORD *)(a1 + 360));
      v6 = ProxyMonitorInfo::SetHost(*(_QWORD *)(a1 + 360), a2, a3, &v17);
      *(_DWORD *)(a2 + 40) |= 0x40u;
      *(_DWORD *)(a2 + 36) |= 2u;
      v13 = *(_QWORD *)(a2 + 16);
      v14 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)v13 + 232LL);
      if ( v14 == CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock )
        CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(v13, a3, v12);
      else
        ((void (__fastcall *)(__int64, _QWORD))v14)(v13, a3);
      *(_DWORD *)(a2 + 40) = 0;
      *(_DWORD *)(a2 + 36) = 0;
      if ( v6 >= 0 )
      {
        pData = 0LL;
        ImmersiveMonitorInfo::ImmersiveMonitorInfo(
          (ImmersiveMonitorInfo *)p,
          (const unsigned __int16 *)&pszDefault,
          0,
          0,
          &pData,
          0,
          1);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v21, *(_QWORD *)(a1 + 360));
        v22 = 2;
        v23 = v17;
        *(_QWORD *)&pData.left = a1;
        *(_QWORD *)&pData.right = a3;
        CImmersiveMonitorManager::s_SendEventsToExternalListeners(p, &pData);
        ImmersiveMonitorInfo::~ImmersiveMonitorInfo((ImmersiveMonitorInfo *)p);
      }
    }
  }
  return (unsigned int)v6;
}
