/*
 * XREFs of ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x18014CB64
 * Callers:
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x18014D8B0 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CreateScopeFromLibraryDescription @ 0x180207920 (CreateScopeFromLibraryDescription.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetPictureLibraryScope(IUnknown **ppunk, struct IScope **a2)
{
  HRESULT ScopeFromLibraryDescription; // esi
  int v4; // edx
  int v5; // r9d
  int v7; // [rsp+28h] [rbp-30h]
  IUnknown *v8; // [rsp+30h] [rbp-28h]
  void *v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  *ppunk = 0LL;
  v9 = 0LL;
  ScopeFromLibraryDescription = SHGetKnownFolderItem(
                                  &FOLDERID_PicturesLibrary,
                                  KF_FLAG_DEFAULT,
                                  0LL,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  &v9);
  if ( ScopeFromLibraryDescription >= 0 )
  {
    ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)v9 + 24LL))(
                                    v9,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
    if ( ScopeFromLibraryDescription >= 0 )
    {
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(v10, v4, (int)v9, v5, (int)&v10, v7, v8, ppunk);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)ScopeFromLibraryDescription;
}
