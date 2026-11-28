/*
 * XREFs of ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180291BB4
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180292534 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ReplaceSearchIDListScope @ 0x1802A2A24 (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C3BD4 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x18048C320 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 *     CreateSearchOnAnyFolder @ 0x1804F71E4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateSingleKindList(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = CoCreateInstance(
         &GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,
         0LL,
         1u,
         &GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"item",
           &GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, void **))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v7,
             &GUID_d18f09e2_81c2_4217_a295_43b66fa4e495,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
