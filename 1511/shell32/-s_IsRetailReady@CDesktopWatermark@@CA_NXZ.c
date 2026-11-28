/*
 * XREFs of ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x18005B110
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005B22C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A79DC (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool CDesktopWatermark::s_IsRetailReady(void)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  _BYTE v3[4]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-20h] BYREF

  Library = hModule;
  v4 = 1;
  if ( (hModule || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (hModule = Library) != 0LL))
    && (ProcAddress = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, _BYTE *, _BYTE *))ProcAddress)(5LL, &v4, v5, v3);
  }
  else
  {
    GetLastError();
  }
  return v4 == 1;
}
