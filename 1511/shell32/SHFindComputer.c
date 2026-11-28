/*
 * XREFs of SHFindComputer @ 0x180246E60
 * Callers:
 *     SHFindFiles @ 0x180246F50 (SHFindFiles.c)
 *     SHLaunchSearch @ 0x180247700 (SHLaunchSearch.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804ADAB0 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 SHFindComputer()
{
  unsigned int v0; // ebp
  int v1; // esi
  LPVOID v3; // [rsp+30h] [rbp-58h] BYREF
  int v4; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v5[20]; // [rsp+3Ch] [rbp-4Ch] BYREF
  const char *v6; // [rsp+50h] [rbp-38h]
  int v7; // [rsp+60h] [rbp-28h]

  v0 = 1;
  if ( CoCreateInstance(&CLSID_ShellSearchExt, 0LL, 1u, &GUID_000214e4_0000_0000_c000_000000000046, &v3) < 0 )
    return 0;
  v4 = 56;
  memset_0(v5, 0, 0x34uLL);
  v6 = "{996E1EB1-B524-11d1-9120-00A0C98BA67D}";
  v7 = 1;
  v1 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v3 + 32LL))(v3, &v4);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  if ( v1 < 0 )
    return 0;
  return v0;
}
