/*
 * XREFs of ??$_NotifyFrameEvent@V_lambda_4c1352802533852b573d4ad647ba047a_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_4c1352802533852b573d4ad647ba047a_@@@Z @ 0x18043012C
 * Callers:
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F890 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_ @ 0x180017B50 (_lambda_ef7de59b871356849767509ee3a2e4d1_--__lambda_ef7de59b871356849767509ee3a2e4d1_.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ??$QueueTask@V_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@Z @ 0x180430024 (--$QueueTask@V_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent<_lambda_4c1352802533852b573d4ad647ba047a_>(__int64 a1, int *a2)
{
  __int64 v2; // rdi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int ControllerApartment; // esi
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h]
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+20h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    if ( *(_QWORD *)a1 )
    {
      v11 = *(_QWORD *)(a1 + 8);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
      v5 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1;
      v10 = v5;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
      v7 = v2;
      ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
      v8 = v5;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
      v9 = *a2;
      Windows::Internal::ComTaskPool::QueueTask<_lambda_e8706d2f1629cd8c0ffda13504c364e9_>(
        ControllerApartment,
        (__int64)&v7);
      lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_((__int64)&v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v11);
    }
  }
}
