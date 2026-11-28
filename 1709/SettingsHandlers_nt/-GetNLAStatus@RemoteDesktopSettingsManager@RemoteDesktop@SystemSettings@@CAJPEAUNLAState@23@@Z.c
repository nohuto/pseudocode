/*
 * XREFs of ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x180031818
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180031ED0 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180036DC0 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1800315FC (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     _alloca_probe @ 0x18003CA10 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus(
        struct SystemSettings::RemoteDesktop::NLAState *a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // edi
  void *v4; // rbx
  __int64 v5; // rdx
  void *v7; // [rsp+20h] [rbp-E0h] BYREF
  void *v8; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  _BYTE v11[288]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[5760]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+17F8h] [rbp+16F8h]

  v10 = -2LL;
  RegGetMachinePolicyNew(v12);
  if ( (v12[24] & 1) != 0 )
  {
    *(_DWORD *)a1 = 1;
    *((_DWORD *)a1 + 1) = v12[20];
    return 0LL;
  }
  v7 = 0LL;
  v9 = 0LL;
  memset_0(v11, 0, sizeof(v11));
  v8 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v7);
  v3 = AllRDPWinstation;
  v4 = v7;
  if ( AllRDPWinstation < 0 )
  {
    v5 = 384LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)AllRDPWinstation);
    goto LABEL_10;
  }
  if ( v7 != v8 )
  {
    AllRDPWinstation = RegWinstationQuerySecurityConfig_Merged(v7, v11);
    v3 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      *((_DWORD *)a1 + 2) = v11[1];
      if ( v4 )
        operator delete(v4);
      return 0LL;
    }
    v5 = 388LL;
    goto LABEL_9;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x181,
    (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
    (const char *)0x80070057LL,
    (int)v7);
LABEL_10:
  if ( v4 )
    operator delete(v4);
  return v3;
}
