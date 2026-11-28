/*
 * XREFs of SHGetIDListChildFromBindCtx @ 0x180502998
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x18045BE30 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     PropVariantToIDListChild @ 0x180560F00 (PropVariantToIDListChild.c)
 */

__int64 __fastcall SHGetIDListChildFromBindCtx(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)a1 + 80LL))(
           a1,
           L"Enumerate with respect to the IDList",
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
             v7,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
               v8,
               &unk_1806A2820,
               &pvar);
        if ( v4 >= 0 )
        {
          v4 = PropVariantToIDListChild(&pvar, a3);
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
