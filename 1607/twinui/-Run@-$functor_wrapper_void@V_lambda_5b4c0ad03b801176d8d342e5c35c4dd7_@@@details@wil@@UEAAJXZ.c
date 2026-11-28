/*
 * XREFs of ?Run@?$functor_wrapper_void@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@details@wil@@UEAAJXZ @ 0x1804723F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18059D6D4 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::details::functor_wrapper_void<_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_>::Run(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rax
  _QWORD v4[3]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp-10h]

  v1 = *(_QWORD **)(a1 + 8);
  v2 = (_QWORD *)v1[1];
  v5 = 0LL;
  v4[0] = &std::_Func_impl<std::_Callable_obj<_lambda_be2a521dfeacf53bf5b87ae77cb0acb9_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v4[1] = *v2;
  v5 = v4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(*v1 + 352LL));
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(*(SplashScreen::CSplashScreenDCompVisual **)(*v1 + 336LL));
  return 0LL;
}
