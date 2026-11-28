/*
 * XREFs of AssocElemCreateForKey @ 0x18024FF88
 * Callers:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18007DCB4 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@PEAPEAUIAssociationElement@@@Z @ 0x1800E02B0 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@PEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x1800817E0 (AssocCreateElement.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocElemCreateForKey(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // esi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  BOOL v9[2]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v8);
  if ( v6 >= 0 )
  {
    v6 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, *(_QWORD *)v9);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(
               v8,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               a4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
