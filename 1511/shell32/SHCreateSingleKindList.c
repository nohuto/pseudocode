/*
 * XREFs of SHCreateSingleKindList @ 0x180500D04
 * Callers:
 *     ReplaceSearchIDListScope @ 0x1802462DC (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18026496C (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x1803AAEF8 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x18045EDE4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 *     CreateSearchOnAnyFolder @ 0x1804FFDD0 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHCreateSingleKindList(__int64 a1, void *a2, _QWORD *a3)
{
  HRESULT v4; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a1;
  *a3 = 0LL;
  v4 = CoCreateInstance(&CLSID_KindDescriptionFactory, 0LL, 1u, &GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           L"item",
           &GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &GUID_d18f09e2_81c2_4217_a295_43b66fa4e495,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
