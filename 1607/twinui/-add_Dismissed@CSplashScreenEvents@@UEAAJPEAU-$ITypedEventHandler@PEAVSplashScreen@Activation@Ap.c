/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18051B650
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_ @ 0x18014F7EC (_lambda_bc8ae8f0c3698d97519da870b6478cba_--__lambda_bc8ae8f0c3698d97519da870b6478cba_.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1802AC1C0 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows.c)
 *     ??$QueueTask@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Z @ 0x18051AD10 (--$QueueTask@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenEvents::add_Dismissed(__int64 a1, __int64 a2, struct IUnknown **a3)
{
  int v4; // ebx
  SizeConversionViewInfo *v6; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-10h] BYREF
  SizeConversionViewInfo *v8; // [rsp+58h] [rbp+18h] BYREF
  SizeConversionViewInfo *v9; // [rsp+60h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 57) || !*(_BYTE *)(a1 + 56) )
    {
      v9 = 0LL;
      v4 = CMarshaledInterface::Marshal((__int64 *)&v9, (__int64)&GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, a2, 2);
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        v4 = CMarshaledInterface::Marshal((__int64 *)&v8, (__int64)&GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, a1, 2);
        if ( v4 >= 0 )
        {
          AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v6, (const struct AgileGitPtr *)&v9);
          AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v8);
          v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_bc8ae8f0c3698d97519da870b6478cba_>();
          lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_(&v6);
        }
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v8);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
    }
    else
    {
      return (unsigned int)Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                             (_QWORD *)(a1 + 64),
                             a2,
                             a3);
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v4;
}
