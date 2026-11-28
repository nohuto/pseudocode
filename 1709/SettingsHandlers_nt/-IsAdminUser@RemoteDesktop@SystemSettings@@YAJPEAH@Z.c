/*
 * XREFs of ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x180032860
 * Callers:
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x1800310B8 (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180036DC0 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18007F57C (-IsPPIEdition@@YA_NXZ.c)
 *     LUAIsUserUACAdmin @ 0x180241EFC (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::IsAdminUser(SystemSettings::RemoteDesktop *this, int *a2)
{
  int v3; // eax
  int v4; // ebx
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 1;
  v3 = LUAIsUserUACAdmin(&v8);
  v4 = 0;
  v5 = v3;
  if ( v3 >= 0 )
  {
    if ( v8 || IsPPIEdition() )
      v4 = 1;
    *(_DWORD *)this = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xDA,
      (__int64)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)v3);
    return v5;
  }
}
