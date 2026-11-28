/*
 * XREFs of ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800A19A0
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800A13A8 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800A1B84 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800A18CC (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ShouldNavPaneShowLibraries @ 0x1800D9300 (ShouldNavPaneShowLibraries.c)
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
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 62);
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
