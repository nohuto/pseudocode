/*
 * XREFs of ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x180384E78
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803832E0 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x180383800 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Template_zzq @ 0x180385864 (Template_zzq.c)
 */

void __fastcall CPackageInstallStateStore::_LogUninstallStateChange(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        char a4)
{
  int v4; // edi
  int v6; // edx
  int v7; // ecx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = (int)a2;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, (a4 != 0) + 51258, Buffer, 260) - 1) <= 0x103
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
  {
    Template_zzq(v7, v6, v4, (unsigned int)Buffer, a3);
  }
}
