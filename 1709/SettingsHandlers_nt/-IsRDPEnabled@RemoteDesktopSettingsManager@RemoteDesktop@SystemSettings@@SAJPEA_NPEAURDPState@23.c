/*
 * XREFs of ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x180032BE0
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180032060 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1800315FC (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJXZ @ 0x180032AAC (-IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
        bool *a1,
        struct SystemSettings::RemoteDesktop::RDPState *a2)
{
  unsigned __int8 v3; // bp
  bool v4; // r14
  bool v5; // r15
  bool v6; // si
  bool v7; // r13
  int AllRDPWinstation; // eax
  unsigned int v9; // ebx
  void *v10; // rdi
  bool v11; // cl
  bool v12; // zf
  __int128 v14; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v18; // [rsp+90h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v18 = 0;
  v6 = 1;
  if ( (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
              L"fDenyTSConnections",
              &v18) < 0 )
  {
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server",
                L"fDenyTSConnections",
                &v18) >= 0 )
      v5 = v18 == 0;
  }
  else
  {
    v3 = 1;
    v4 = v18 == 0;
  }
  v7 = (int)SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled() >= 0;
  v14 = 0LL;
  v15 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v14);
  v9 = AllRDPWinstation;
  v10 = (void *)v14;
  if ( AllRDPWinstation >= 0 )
  {
    v11 = (_QWORD)v14 != *((_QWORD *)&v14 + 1);
    if ( (_QWORD)v14 == *((_QWORD *)&v14 + 1) || !v7 || (!v3 ? (v12 = !v5) : (v12 = !v4), v12) )
      v6 = 0;
    *((_DWORD *)a2 + 3) = v7;
    *(_DWORD *)a2 = v3;
    *((_DWORD *)a2 + 1) = v4;
    *((_DWORD *)a2 + 4) = v11;
    *((_DWORD *)a2 + 2) = v5;
    *a1 = v6;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x111,
      (__int64)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)AllRDPWinstation);
  }
  if ( v10 )
    operator delete(v10);
  return v9;
}
