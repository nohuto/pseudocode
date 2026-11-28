/*
 * XREFs of sub_1804EBD08 @ 0x1804EBD08
 * Callers:
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 */

char sub_1804EBD08()
{
  char v0; // di
  rsize_t v1; // rax
  LPCWCH *v2; // rbx
  ULONG nSize; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v5[4]; // [rsp+38h] [rbp-C8h] BYREF
  char v6; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR NameBuffer[2088]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Destination[2088]; // [rsp+10B0h] [rbp+FB0h] BYREF

  v5[0] = L"NORTHAMERICA.CORP.MICROSOFT.COM";
  v5[1] = L"NTDEV.CORP.MICROSOFT.COM";
  v0 = 0;
  v5[2] = L"REDMOND.CORP.MICROSOFT.COM";
  v5[3] = L"WINGROUP.WINDEPLOY.NTDEV.MICROSOFT.COM";
  memset(NameBuffer, 0, 0x1048uLL);
  nSize = 2084;
  memset(Destination, 0, 0x1048uLL);
  if ( GetUserNameExW(NameDnsDomain, NameBuffer, &nSize) )
  {
    v1 = wcscspn((const wchar_t *)NameBuffer, (const wchar_t *)"\\");
    wcsncpy_s(Destination, 0x824uLL, (const wchar_t *)NameBuffer, v1);
  }
  v2 = (LPCWCH *)v5;
  while ( CompareStringOrdinal(*v2, -1, (LPCWCH)Destination, -1, 1) != 2 )
  {
    if ( ++v2 == (LPCWCH *)&v6 )
      return v0;
  }
  return 1;
}
