/*
 * XREFs of IsMemberOfCategory @ 0x1800DB4BC
 * Callers:
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x1800E1B64 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800D7C08 (SHRegSubKeyExistsW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsMemberOfCategory(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  void *v3; // rcx
  LPVOID pv[2]; // [rsp+30h] [rbp-1B8h] BYREF
  _BYTE v6[80]; // [rsp+40h] [rbp-1A8h] BYREF
  unsigned __int16 v7[160]; // [rsp+90h] [rbp-158h] BYREF

  v1 = *a1;
  v2 = 0;
  pv[0] = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, LPVOID *))(v1 + 24))(a1, 4653059LL, 0LL, pv) >= 0 )
  {
    SHStringFromGUIDW(&CATID_BrowsableShellExt, v6, 39LL);
    StringCchPrintfW(v7, 0x9CuLL, L"CLSID\\%s\\Implemented Categories\\%s", pv[0], v6);
    v2 = SHRegSubKeyExistsW(HKEY_CLASSES_ROOT, v7);
  }
  v3 = pv[0];
  pv[0] = 0LL;
  CoTaskMemFree(v3);
  return v2;
}
