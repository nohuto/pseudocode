/*
 * XREFs of ?_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x180287058
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286D68 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18015A798 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7bb23ce5da3950e986819d58605c81e4_@@@Z @ 0x18028593C (--$QueueTask@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_7bb23ce5da3950e986819d58605c81e4_::__lambda_7bb23ce5da3950e986819d58605c81e4_ @ 0x180285AD0 (_lambda_7bb23ce5da3950e986819d58605c81e4_--__lambda_7bb23ce5da3950e986819d58605c81e4_.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplication(IUnknown *pUnk, IAgileReference *a2, char a3, char a4)
{
  struct IApplicationView **v8; // r9
  int ViewForApplication; // ebx
  IAgileReference *v10; // rcx
  __int64 v11; // rcx
  struct IApplicationView *v13; // [rsp+20h] [rbp-30h] BYREF
  IAgileReference *v14; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct IApplicationView *v16; // [rsp+38h] [rbp-18h] BYREF
  IAgileReference *v17; // [rsp+40h] [rbp-10h] BYREF
  char v18; // [rsp+48h] [rbp-8h]
  char v19; // [rsp+49h] [rbp-7h]
  IAgileReference *ppAgileReference; // [rsp+70h] [rbp+20h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication((IUnknown *)pUnk[1].__vftable, a2, &v13, v8);
  if ( ViewForApplication >= 0 )
  {
    v14 = 0LL;
    ppAgileReference = 0LL;
    ViewForApplication = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           pUnk,
                           &ppAgileReference);
    if ( ViewForApplication < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = 0LL;
      v14 = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( ViewForApplication >= 0 )
    {
      ppAgileReference = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&ppAgileReference);
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v15, (const struct AgileGitPtr *)&v14);
      v16 = v13;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
      v17 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
      v18 = a3;
      v19 = a4;
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask<_lambda_7bb23ce5da3950e986819d58605c81e4_>(
                             v11,
                             (__int64)&v15);
      lambda_7bb23ce5da3950e986819d58605c81e4_::__lambda_7bb23ce5da3950e986819d58605c81e4_(&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
  return (unsigned int)ViewForApplication;
}
