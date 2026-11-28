/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits______ptr64_Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits______ptr64_std::allocator_Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits____Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits____::_1_::catch$0 @ 0x180090199
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits______ptr64_Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits______ptr64_std::allocator_Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits____Microsoft::WRL::Wrappers::HandleT_Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *i; // rbx

  for ( i = *(_QWORD **)(a2 + 88); i != *(_QWORD **)(a2 + 80); i += 2 )
  {
    *i = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)i);
  }
  throw;
}
