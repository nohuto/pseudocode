/*
 * XREFs of ??$ResultFromException@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@wil@@YAJ$$QEAV_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@Z @ 0x18046F158
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180471F00 (-LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18059D6D4 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::ResultFromException<_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_>(_QWORD *a1)
{
  _QWORD *v2; // rax
  wil *v3; // rcx
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v6; // [rsp+50h] [rbp-18h]

  try
  {
    v2 = (_QWORD *)a1[1];
    v6 = 0LL;
    v5[0] = &std::_Func_impl<std::_Callable_obj<_lambda_be2a521dfeacf53bf5b87ae77cb0acb9_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v5[1] = *v2;
    v6 = v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(*a1 + 352LL));
    SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(*(SplashScreen::CSplashScreenDCompVisual **)(*a1 + 336LL));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
