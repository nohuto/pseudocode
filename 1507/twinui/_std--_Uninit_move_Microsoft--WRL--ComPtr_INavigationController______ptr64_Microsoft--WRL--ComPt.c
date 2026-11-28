/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_INavigationController______ptr64_Microsoft::WRL::ComPtr_INavigationController______ptr64_std::allocator_Microsoft::WRL::ComPtr_INavigationController____Microsoft::WRL::ComPtr_INavigationController____::_1_::catch$0 @ 0x18026D004
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _CxxThrowException_0 @ 0x18013B9DC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_INavigationController______ptr64_Microsoft::WRL::ComPtr_INavigationController______ptr64_std::allocator_Microsoft::WRL::ComPtr_INavigationController____Microsoft::WRL::ComPtr_INavigationController____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a2 + 88); i != *(__int64 **)(a2 + 80); ++i )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
  throw;
}
