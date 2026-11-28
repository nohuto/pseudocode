/*
 * XREFs of ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x1800310B8
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180036F10 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1800315FC (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x180032860 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::AreRDPSettingsEnforcedByGP(
        bool *a1,
        bool *a2)
{
  bool v4; // bl
  __int64 v5; // rdx
  int IsAdminUser; // eax
  unsigned int v8; // esi
  int v9; // esi
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = 1;
  v14 = 0;
  v13 = 0;
  if ( !a1 )
  {
    v5 = 309LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)0x80070057LL,
      -2);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    v5 = 310LL;
    goto LABEL_3;
  }
  IsAdminUser = SystemSettings::RemoteDesktop::IsAdminUser((SystemSettings::RemoteDesktop *)&v13, (int *)a2);
  v8 = IsAdminUser;
  if ( IsAdminUser >= 0 )
  {
    v9 = v13;
    if ( v13
      && (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
                L"fDenyTSConnections",
                &v14) >= 0 )
    {
      v4 = 0;
      *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
    if ( v9 && v4 )
    {
      v10 = 0LL;
      v11 = 0LL;
      SystemSettings::RemoteDesktop::FindAllRDPWinstation(&v10);
      v4 = (_QWORD)v10 != *((_QWORD *)&v10 + 1);
      if ( (_QWORD)v10 )
        operator delete((void *)v10);
    }
    *a1 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x137,
      (__int64)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)IsAdminUser);
    return v8;
  }
}
