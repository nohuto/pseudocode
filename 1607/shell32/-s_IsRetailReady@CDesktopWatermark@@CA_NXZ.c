/*
 * XREFs of ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x18005F4DC
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18005C4D0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005C570 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool CDesktopWatermark::s_IsRetailReady(void)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  _BYTE v3[4]; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF

  Library = qword_1806BC958;
  v4 = 1;
  if ( (qword_1806BC958 || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (qword_1806BC958 = Library) != 0LL))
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
