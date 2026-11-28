/*
 * XREFs of ??$_NotifyFrameEvent@V_lambda_c70d466e53705bebc116464583ec8f40_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_c70d466e53705bebc116464583ec8f40_@@@Z @ 0x1804301DC
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_ @ 0x180017B50 (_lambda_ef7de59b871356849767509ee3a2e4d1_--__lambda_ef7de59b871356849767509ee3a2e4d1_.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ??$QueueTask@V_lambda_ef7de59b871356849767509ee3a2e4d1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_ef7de59b871356849767509ee3a2e4d1_@@@Z @ 0x1804300A8 (--$QueueTask@V_lambda_ef7de59b871356849767509ee3a2e4d1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent<_lambda_c70d466e53705bebc116464583ec8f40_>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int ControllerApartment; // esi
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+28h] BYREF

  v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    if ( *(_QWORD *)a1 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
      v4 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1;
      v9 = v4;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
      v6 = v2;
      ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v4);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
      v7[0] = (__int64)v4;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
      Windows::Internal::ComTaskPool::QueueTask<_lambda_ef7de59b871356849767509ee3a2e4d1_>(ControllerApartment, &v6);
      lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_((__int64)&v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v8);
    }
  }
}
