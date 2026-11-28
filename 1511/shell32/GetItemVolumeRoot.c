/*
 * XREFs of GetItemVolumeRoot @ 0x18050AF40
 * Callers:
 *     GetRootItem @ 0x18050B084 (GetRootItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18050ABA0 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetItemVolumeRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  int Related; // esi
  int v5; // eax
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64); // rbx
  int v8; // eax
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v10 = a2;
  *a3 = 0LL;
  Related = _GetRelatedItem<IIdentityName>(
              a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (__int64)&v11);
  if ( Related >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v11 + 160LL))(
              v11,
              &PKEY_Volume_IsRoot,
              &v10) < 0
         || !(_DWORD)v10 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v12);
      v6 = v11;
      Related = v5;
      v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL);
      if ( v5 >= 0 )
      {
        v7(v11);
        v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
               v12,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v11);
        v6 = v12;
        Related = v8;
        v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      }
      v7(v6);
      if ( Related < 0 )
        return (unsigned int)Related;
    }
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v11)(
                v11,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Related;
}
