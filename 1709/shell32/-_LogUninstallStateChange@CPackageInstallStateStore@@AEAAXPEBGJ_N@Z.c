/*
 * XREFs of ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x180385BD4
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x180383F80 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x180384490 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     McTemplateU0zzq @ 0x1803865A8 (McTemplateU0zzq.c)
 */

void __fastcall CPackageInstallStateStore::_LogUninstallStateChange(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int8 a4)
{
  int v4; // edi
  int v6; // edx
  int v7; // ecx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = (int)a2;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a4 + 51258, Buffer, 260) - 1) <= 0x103
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
  {
    McTemplateU0zzq(v7, v6, v4, (unsigned int)Buffer, a3);
  }
}
