/*
 * XREFs of ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x18002A330
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18002BE18 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall UtilCustomizeBuildLabEx(struct CString *this, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v6; // [rsp+60h] [rbp-F8h] BYREF
  char v7; // [rsp+64h] [rbp-F4h] BYREF
  _BYTE v8[32]; // [rsp+68h] [rbp-F0h] BYREF
  _BYTE v9[56]; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v10[128]; // [rsp+C0h] [rbp-98h] BYREF

  if ( _snwscanf_s(
         *(const wchar_t *const *)this,
         *((unsigned int *)this + 3),
         L"%d.%d.%[^.].%[^.].%s",
         &v6,
         &v7,
         v8,
         16LL,
         v10,
         64LL,
         v9,
         24LL) == 5 )
    return CString::Sprintf(this, L"%d.%d.%s.%s.%s", v6, a3, v8, v10, v9);
  else
    return 2147942413LL;
}
