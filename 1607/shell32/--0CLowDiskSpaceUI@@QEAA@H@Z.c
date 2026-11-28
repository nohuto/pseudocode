/*
 * XREFs of ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x1800C5AE8
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800AD2C0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

CLowDiskSpaceUI *__fastcall CLowDiskSpaceUI::CLowDiskSpaceUI(CLowDiskSpaceUI *this, int a2)
{
  CLowDiskSpaceUI *result; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 15) = 0;
  *(_QWORD *)this = &CLowDiskSpaceUI::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 8) = 8;
  PathBuildRootW((LPWSTR)this + 6, a2);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    *((_DWORD *)this + 10) = Buffer[0] == *((_WORD *)this + 6);
  *((_DWORD *)this + 13) = 0;
  result = this;
  *((_DWORD *)this + 14) = 0;
  return result;
}
