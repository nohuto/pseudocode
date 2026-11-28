/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_IDiscoverRecentItem______ptr64_Microsoft::WRL::ComPtr_IDiscoverRecentItem______ptr64_std::allocator_Microsoft::WRL::ComPtr_IDiscoverRecentItem____Microsoft::WRL::ComPtr_IDiscoverRecentItem____::_1_::catch$0 @ 0x18036F1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_IDiscoverRecentItem______ptr64_Microsoft::WRL::ComPtr_IDiscoverRecentItem______ptr64_std::allocator_Microsoft::WRL::ComPtr_IDiscoverRecentItem____Microsoft::WRL::ComPtr_IDiscoverRecentItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<ITaskService> *i; // rbx

  for ( i = *(Microsoft::WRL::ComPtr<ITaskService> **)(a2 + 88);
        i != *(Microsoft::WRL::ComPtr<ITaskService> **)(a2 + 80);
        ++i )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
  }
  throw;
}
