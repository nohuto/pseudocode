/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_IUnknown______ptr64_Microsoft::WRL::ComPtr_IUnknown______ptr64_std::allocator_Microsoft::WRL::ComPtr_IUnknown____Microsoft::WRL::ComPtr_IUnknown____::_1_::catch$0 @ 0x18036C5E1
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_IUnknown______ptr64_Microsoft::WRL::ComPtr_IUnknown______ptr64_std::allocator_Microsoft::WRL::ComPtr_IUnknown____Microsoft::WRL::ComPtr_IUnknown____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown> *i; // rbx

  for ( i = *(Microsoft::WRL::ComPtr<IUnknown> **)(a2 + 88); i != *(Microsoft::WRL::ComPtr<IUnknown> **)(a2 + 80); ++i )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(i);
  throw;
}
