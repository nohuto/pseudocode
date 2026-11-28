/*
 * XREFs of ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18016E5A4
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E6C8 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180073110 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?IsDesktopVisible@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800B8210 (-IsDesktopVisible@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::_AddConnectedMonitor(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2,
        unsigned int a3,
        unsigned int a4,
        struct WNF_IMMERSIVE_MONITOR_DATA *a5,
        bool *a6)
{
  bool *v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 (__fastcall *v11)(CImmersiveMonitor *, int *); // rax
  int IsConnected; // eax
  __int64 (__fastcall *v13)(CImmersiveMonitor *, HMONITOR *); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(CImmersiveMonitor *, unsigned int *); // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rsi
  struct WNF_IMMERSIVE_MONITOR_DATA *v19; // r14
  CImmersiveMode *v20; // rcx
  __int64 (__fastcall *v21)(CImmersiveMode *, struct IImmersiveMonitor *, int *); // rax
  int IsDesktopVisible; // eax
  HMONITOR v24[2]; // [rsp+20h] [rbp-10h] BYREF
  int v25; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+78h] [rbp+48h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a3;
  *a6 = 0;
  if ( a3 >= a4 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v11 = *(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL);
    if ( v11 == CImmersiveMonitor::IsConnected )
      IsConnected = CImmersiveMonitor::IsConnected(a2, &v25);
    else
      IsConnected = v11(a2, &v25);
    if ( IsConnected >= 0 && v25 )
    {
      v13 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)a2 + 40LL);
      v14 = v13 == CImmersiveMonitor::GetHandle ? CImmersiveMonitor::GetHandle(a2, v24) : v13(a2, v24);
      if ( v14 >= 0 )
      {
        v15 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL);
        v16 = v15 == CImmersiveMonitor::GetIdentity ? CImmersiveMonitor::GetIdentity(a2, &v26) : v15(a2, &v26);
        if ( v16 >= 0 )
        {
          v17 = (int)v24[0];
          v18 = 3 * v8;
          *v6 = 1;
          v19 = a5;
          *((_DWORD *)a5 + v18 + 1) = v17;
          *((_DWORD *)v19 + v18) = v26;
          *((_DWORD *)v19 + v18 + 2) = 0;
          v20 = (CImmersiveMode *)*((_QWORD *)this + 12);
          v21 = *(__int64 (__fastcall **)(CImmersiveMode *, struct IImmersiveMonitor *, int *))(*(_QWORD *)v20 + 24LL);
          if ( v21 == CImmersiveMode::IsDesktopVisible )
            IsDesktopVisible = CImmersiveMode::IsDesktopVisible(v20, a2, (int *)&a6);
          else
            IsDesktopVisible = v21(v20, a2, (int *)&a6);
          if ( IsDesktopVisible >= 0 && !(_DWORD)a6 )
            *((_DWORD *)v19 + v18 + 2) = 1;
        }
      }
    }
  }
  return v7;
}
