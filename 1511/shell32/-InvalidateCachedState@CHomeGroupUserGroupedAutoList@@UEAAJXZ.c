/*
 * XREFs of ?InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UEAAJXZ @ 0x18045DC30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D020 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::InvalidateCachedState(CHomeGroupUserGroupedAutoList *this)
{
  int Scope; // esi
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  Scope = CHomeGroupUserGroupedAutoList::GetScope(
            (__int64)this - 8,
            0LL,
            (__int64)&GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v4);
  if ( Scope >= 0 && (**v4)(v4, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v3) >= 0 )
  {
    Scope = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Scope;
}
