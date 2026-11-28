/*
 * XREFs of ?_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045EBA0
 * Callers:
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x18045F0E8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CHomeGroupUserFolder_CreateInstance @ 0x1804A5CC8 (CHomeGroupUserFolder_CreateInstance.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_CreateHomeGroupUserFolder(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = CHomeGroupUserFolder_CreateInstance(this, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((_QWORD *)this + 15));
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
             v7,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
