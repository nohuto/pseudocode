/*
 * XREFs of ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18008CE10
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18008C8D4 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18008CAE0 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18039F7C0 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CProperTreeHost::_ShouldShowNavigationRoots(CProperTreeHost *this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 105) )
  {
    *((_DWORD *)this + 105) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 55),
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 105) = ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 176LL))(ppvOut) != 0) + 1;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  }
  return *((_DWORD *)this + 105) == 1;
}
