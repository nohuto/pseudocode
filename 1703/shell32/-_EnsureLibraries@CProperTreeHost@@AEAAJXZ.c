/*
 * XREFs of ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18008C8D4
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008C6F0 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18008CAE0 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18008CE10 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ShouldNavPaneShowLibraries @ 0x1800BC290 (ShouldNavPaneShowLibraries.c)
 */

__int64 __fastcall CProperTreeHost::_EnsureLibraries(CProperTreeHost *this)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( CProperTreeHost::_ShouldShowNavigationRoots(this) && (unsigned int)ShouldNavPaneShowLibraries() )
  {
    if ( *((_QWORD *)this + 62) )
    {
      return 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 62);
      return (unsigned int)SHGetKnownFolderItem(
                             &FOLDERID_UsersLibraries,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             (void **)this + 62);
    }
  }
  return v2;
}
