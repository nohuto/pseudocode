/*
 * XREFs of ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x1800778E4
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848 (-_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAPEAU3@@Z @ 0x18028E440 (-CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAPEAU3.c)
 *     ?TransferWindowBetweenGloms@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@1PEBUTransferWindowOptions@@@Z @ 0x180292620 (-TransferWindowBetweenGloms@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInter.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ @ 0x180098260 (-GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BE2AC (--1-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x18016BC20 (-HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@.c)
 *     ?PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@UEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Z @ 0x18016C750 (-PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@UEAAJAEBV-$ComPtr@UIImmersiveApplic.c)
 *     ??$Start@PEBG@AddWindowToGlom@CAppManagerTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x18018EE40 (--$Start@PEBG@AddWindowToGlom@CAppManagerTelemetry@@SA-AV01@$$QEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_AddViewToGlom(__int64 a1, __int64 a2, CImmersiveApp *a3, int a4, __int64 a5)
{
  const unsigned __int16 *(__fastcall *v9)(CImmersiveApp *__hidden); // rax
  const unsigned __int16 *ApplicationIdInternal; // rax
  CEnumerableObjectCollection *v11; // rcx
  __int64 (__fastcall *v12)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(void *, CImmersiveApp *, _QWORD, __int64); // rax
  int v16; // eax
  void *v18; // [rsp+40h] [rbp-C0h] BYREF
  void *v19[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[40]; // [rsp+60h] [rbp-A0h] BYREF

  v19[1] = (void *)-2LL;
  v9 = *(const unsigned __int16 *(__fastcall **)(CImmersiveApp *__hidden))(*(_QWORD *)a3 + 24LL);
  if ( v9 == CImmersiveApp::GetApplicationIdInternal )
    ApplicationIdInternal = CImmersiveApp::GetApplicationIdInternal(a3);
  else
    ApplicationIdInternal = v9(a3);
  v18 = (void *)ApplicationIdInternal;
  CAppManagerTelemetry::AddWindowToGlom::Start<unsigned short const *>((CAppManagerTelemetry::AddWindowToGlom *)v20);
  v19[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
  v11 = *(CEnumerableObjectCollection **)(a1 + 512);
  v12 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v11 + 32LL);
  if ( v12 == CEnumerableObjectCollection::GetAt )
    v13 = CEnumerableObjectCollection::GetAt(v11, 0, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, v19);
  else
    v13 = v12(v11, 0, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, v19);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(void *, CImmersiveApp *, _QWORD, __int64))(*(_QWORD *)v19[0] + 48LL);
    if ( (char *)v15 == (char *)CImmersiveWindowManager::HandleWindowAction )
      v16 = CImmersiveWindowManager::HandleWindowAction(v19[0], a3, 0LL, a2, a4, a5);
    else
      v16 = v15(v19[0], a3, 0LL, a2);
    v14 = v16;
    if ( v16 >= 0 && !a4 )
    {
      v18 = a3;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      v14 = CActivationBasedAppAndGlomCollection::PositionNewCreatedApp(a1 + 560, &v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v20, v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
  v20[0] = &CAppManagerTelemetry::AddWindowToGlom::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v20);
  return v14;
}
