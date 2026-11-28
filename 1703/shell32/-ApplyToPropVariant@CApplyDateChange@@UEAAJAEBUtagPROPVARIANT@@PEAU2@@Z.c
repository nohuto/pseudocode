/*
 * XREFs of ?ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1801A2920
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     InitPropVariantFromFileTimeEx @ 0x1801A6AC8 (InitPropVariantFromFileTimeEx.c)
 */

__int64 __fastcall CApplyDateChange::ApplyToPropVariant(
        CApplyDateChange *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rcx
  FILETIME pftOut; // [rsp+20h] [rbp-40h] BYREF
  _SYSTEMTIME v8; // [rsp+28h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-28h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-18h] BYREF

  if ( a2->vt != 64 )
    goto LABEL_10;
  if ( PropVariantToFileTime(a2, 1, &pftOut) < 0 )
    goto LABEL_10;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&pftOut, &SystemTime) && ResultFromKnownLastError() < 0 )
    goto LABEL_10;
  if ( (*(_QWORD *)&v8.wYear = 0LL, *(_QWORD *)&v8.wHour = 0LL, !FileTimeToSystemTime((const FILETIME *)this + 4, &v8))
    && ResultFromKnownLastError() < 0
    || (v8.wHour = SystemTime.wHour,
        v8.wMinute = SystemTime.wMinute,
        v8.wSecond = SystemTime.wSecond,
        v8.wMilliseconds = SystemTime.wMilliseconds,
        !SystemTimeToFileTime(&v8, &FileTime))
    && ResultFromKnownLastError() < 0
    || (result = InitPropVariantFromFileTimeEx(&FileTime, a2, 257LL, a3), (int)result < 0) )
  {
LABEL_10:
    pftOut = (FILETIME)*((_QWORD *)this + 4);
    v6 = *((_QWORD *)this + 5) + pftOut.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&pftOut) << 32);
    pftOut.dwLowDateTime += *((_DWORD *)this + 10);
    pftOut.dwHighDateTime = HIDWORD(v6);
    result = InitPropVariantFromFileTimeEx(&pftOut, a2, 257LL, a3);
    *((_QWORD *)this + 5) += 10LL;
  }
  return result;
}
