/*
 * XREFs of ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x1801082DC
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18001187C (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _snwscanf_s @ 0x180051B40 (_snwscanf_s.c)
 */

__int64 __fastcall UtilCustomizeBuildLabEx(const wchar_t **this, char *a2, unsigned int a3)
{
  int v7; // [rsp+30h] [rbp-138h]
  int v8; // [rsp+40h] [rbp-128h]
  int v9; // [rsp+50h] [rbp-118h]
  unsigned int v10; // [rsp+60h] [rbp-108h] BYREF
  char v11; // [rsp+64h] [rbp-104h] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v13[56]; // [rsp+88h] [rbp-E0h] BYREF
  char v14; // [rsp+C0h] [rbp-A8h] BYREF

  v9 = 24;
  v8 = 64;
  v7 = 16;
  if ( snwscanf_s(*this, *((unsigned int *)this + 3), L"%d.%d.%[^.].%[^.].%s", &v10, &v11, v12, v7, &v14, v8, v13, v9) != 5 )
    return 2147942413LL;
  if ( !a2 || !*(_WORD *)a2 )
    a2 = &v14;
  return CString::Sprintf((CString *)this, L"%d.%d.%s.%s.%s", v10, a3, v12, a2, v13);
}
