/*
 * XREFs of IsMemberOfCategory @ 0x180087220
 * Callers:
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800872FC (SHRegSubKeyExistsW.c)
 *     ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2910 (-QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsMemberOfCategory(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(__int64 *, __int64, _QWORD, LPVOID *); // rax
  int String; // eax
  void *v5; // rcx
  LPVOID pv[2]; // [rsp+30h] [rbp-1B8h] BYREF
  _BYTE v8[80]; // [rsp+40h] [rbp-1A8h] BYREF
  unsigned __int16 v9[160]; // [rsp+90h] [rbp-158h] BYREF

  v1 = *a1;
  v2 = 0;
  pv[0] = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, LPVOID *))(v1 + 24);
  if ( (char *)v3 == (char *)CAssocArray::QueryString )
    String = CAssocArray::QueryString(a1, 4653059LL, 0LL, pv);
  else
    String = v3(a1, 4653059LL, 0LL, pv);
  if ( String >= 0 )
  {
    SHStringFromGUIDW(&CATID_BrowsableShellExt, v8, 39LL);
    StringCchPrintfW(v9, 0x9CuLL, L"CLSID\\%s\\Implemented Categories\\%s", pv[0], v8);
    v2 = SHRegSubKeyExistsW(0xFFFFFFFF80000000uLL, v9);
  }
  v5 = pv[0];
  pv[0] = 0LL;
  CoTaskMemFree(v5);
  return v2;
}
