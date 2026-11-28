/*
 * XREFs of ??0CReportWindowVisibilityChange@@QEAA@XZ @ 0x18016B4AC
 * Callers:
 *     ??0CIAMGlobals@@QEAA@XZ @ 0x1800F44B8 (--0CIAMGlobals@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CReportWindowVisibilityChange *__fastcall CReportWindowVisibilityChange::CReportWindowVisibilityChange(
        CReportWindowVisibilityChange *this)
{
  _DWORD *v1; // rdi
  DWORD v4; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v1 = (_DWORD *)((char *)this + 60);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 1;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v4 = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ICoreWindow",
         L"VisibilityDelay",
         0x20000018u,
         0LL,
         (char *)this + 60,
         &v4) )
  {
    *v1 = 1000;
    *((_BYTE *)this + 56) = 0;
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  return this;
}
