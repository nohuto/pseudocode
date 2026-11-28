/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper______ptr64_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper______ptr64_std::allocator_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper____::_1_::catch$0 @ 0x180541A3C
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper______ptr64_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper______ptr64_std::allocator_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a2 + 88); i != *(__int64 **)(a2 + 80); ++i )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(i);
  throw;
}
