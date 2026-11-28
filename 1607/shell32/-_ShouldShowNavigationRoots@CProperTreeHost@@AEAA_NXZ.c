/*
 * XREFs of ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x180111838
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180111510 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1801118F0 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CA50 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CProperTreeHost::_ShouldShowNavigationRoots(CProperTreeHost *this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 105) )
  {
    *((_DWORD *)this + 105) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 55),
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 105) = ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 176LL))(ppvOut) != 0) + 1;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
  }
  return *((_DWORD *)this + 105) == 1;
}
