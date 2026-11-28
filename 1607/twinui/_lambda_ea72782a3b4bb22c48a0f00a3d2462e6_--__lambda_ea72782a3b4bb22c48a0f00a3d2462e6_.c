/*
 * XREFs of _lambda_ea72782a3b4bb22c48a0f00a3d2462e6_::__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_ @ 0x180458FF4
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180459050 (--_G-$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea72782a3b4bb22c48a0f00a3d2462e6___::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804590A6 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ea72782a3b4bb22c48a0f00a3d246_ea_1804590A6.c)
 *     ?Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x1804592D0 (-Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ.c)
 *     _PenWorkspace::Discover::WinRTRecentItem::Activate_::_1_::dtor$4 @ 0x18045946B (_PenWorkspace--Discover--WinRTRecentItem--Activate_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_ea72782a3b4bb22c48a0f00a3d2462e6_::__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_(__int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
