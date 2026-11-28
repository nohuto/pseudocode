/*
 * XREFs of GetSortAlias @ 0x1804FA700
 * Callers:
 *     ?PreferSortByColumnId@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAI@Z @ 0x180422CB0 (-PreferSortByColumnId@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAI@Z.c)
 *     PreferSortByColumnIdImpl @ 0x1804FA864 (PreferSortByColumnIdImpl.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetSortAlias(const PROPERTYKEY *a1, PROPERTYKEY *a2)
{
  HRESULT v3; // esi
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  *a2 = PKEY_Null;
  v3 = PSGetPropertyDescription(a1, &GUID_f67104fc_2af9_46fd_b32d_243c1404f3d1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppv + 192LL))(
           ppv,
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v5 + 24LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
