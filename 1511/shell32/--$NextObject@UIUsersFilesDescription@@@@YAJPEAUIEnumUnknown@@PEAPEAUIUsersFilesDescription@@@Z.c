/*
 * XREFs of ??$NextObject@UIUsersFilesDescription@@@@YAJPEAUIEnumUnknown@@PEAPEAUIUsersFilesDescription@@@Z @ 0x1802D562C
 * Callers:
 *     ?_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D7D90 (-_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall NextObject<IUsersFilesDescription>(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v5, v6);
  if ( !v3 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(v5, &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
