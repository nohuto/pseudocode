/*
 * XREFs of ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804892E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18050ABA0 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::OpenItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int Related; // esi
  BOOL v10[2]; // [rsp+30h] [rbp-30h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  Related = _GetRelatedItem<IIdentityName>(
              (_DWORD)a2,
              0,
              a3,
              (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)v11);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, BOOL *))(**((_QWORD **)this + 2) + 48LL))(
                *((_QWORD *)this + 2),
                *(_QWORD *)v11,
                a3,
                &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                v10);
    if ( Related < 0 )
    {
LABEL_11:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
      return (unsigned int)Related;
    }
    if ( (unsigned int)IsLibrary(*(_QWORD *)v11) )
    {
      Related = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10)(
                  *(_QWORD *)v10,
                  &GUID_ca53c336_6d6d_4d41_8e63_37f8a7651bd1,
                  &v12);
      if ( Related < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
        goto LABEL_11;
      }
      Related = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v10 + 24LL))(*(_QWORD *)v10, &v13);
      if ( Related >= 0 )
        Related = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v13 | 0x10u);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( Related >= 0 )
      Related = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v10)(*(_QWORD *)v10, a4, a5);
    goto LABEL_10;
  }
  return (unsigned int)Related;
}
