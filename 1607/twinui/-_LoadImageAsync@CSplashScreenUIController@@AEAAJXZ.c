/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18002C748
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x18002C4E0 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x18002C9B0 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18002C018 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??$QueueTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Z @ 0x18051B940 (--$QueueTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_563e679ae99e1d4485be8d9d5d5b4114_::__lambda_563e679ae99e1d4485be8d9d5d5b4114_ @ 0x18051BAD4 (_lambda_563e679ae99e1d4485be8d9d5d5b4114_--__lambda_563e679ae99e1d4485be8d9d5d5b4114_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(CSplashScreenUIController *this)
{
  int v2; // esi
  __int64 v3; // rsi
  int v4; // r14d
  CAgileObjectContainer *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-30h]
  CAgileObjectContainer *v11; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  CAgileObjectContainer *v15; // [rsp+80h] [rbp+20h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + *((int *)this + 18) + 128) )
  {
    v15 = 0LL;
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>((struct IUnknown *)this, &v15);
    if ( v2 < 0 )
    {
      v5 = v15;
    }
    else
    {
      v3 = *((_QWORD *)this + 7);
      v4 = *((_DWORD *)this + 18);
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
        &v9,
        (__int64 *)this + 14);
      v5 = v15;
      v11 = v15;
      if ( v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v15);
        v5 = v15;
      }
      v12 = v4;
      v13 = v3;
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
        &v14,
        &v9);
      v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_563e679ae99e1d4485be8d9d5d5b4114_>(
             v7,
             v6,
             *((unsigned int *)this + 44),
             &v11,
             -2LL);
      lambda_563e679ae99e1d4485be8d9d5d5b4114_::__lambda_563e679ae99e1d4485be8d9d5d5b4114_(&v11);
      if ( v2 >= 0 )
        *((_BYTE *)this + *((int *)this + 18) + 128) = 1;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
    }
    if ( v5 )
    {
      v15 = 0LL;
      CAgileObjectContainer::Release(v5);
    }
  }
  return (unsigned int)v2;
}
