/*
 * XREFs of ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x1804D54F4
 * Callers:
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1803C6168 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$QEAPEAUHSTRING__@@AEAK@Z @ 0x1804D53A4 (--$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$.c)
 */

__int64 __fastcall DisconnectDisplay(HSTRING__ *AEPDeviceId, unsigned int dwUIThreadId)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v6; // ebx
  Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelperFactory *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelper> spDeviceAssociationAndAccessHelper; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelperFactory> spDeviceAssociationAndAccessHelperFactory; // [rsp+48h] [rbp-1h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+7h] BYREF
  HSTRING__ *v14; // [rsp+58h] [rbp+Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+60h] [rbp+17h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  v13 = dwUIThreadId;
  v14 = AEPDeviceId;
  DisplayPickerHelperTelemetry::TraceDbgMsg<unsigned short const (&)[28],HSTRING__ *,unsigned long &>(
    (const unsigned __int16 (*)[28])AEPDeviceId,
    &v14,
    &v13);
  spDeviceAssociationAndAccessHelperFactory.ptr_ = 0LL;
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    RuntimeClass_Windows_Media_Casting_Internal_DeviceAssociationAndAccessHelper,
    0x40u,
    0x3Fu);
  hstr = v15.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceAssociationAndAccessHelperFactory);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_88be3d07_60aa_4b16_b68b_6e4df3a2e426,
                        &spDeviceAssociationAndAccessHelperFactory);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    spDeviceAssociationAndAccessHelper.ptr_ = 0LL;
    ptr = spDeviceAssociationAndAccessHelperFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceAssociationAndAccessHelper);
    v8 = ptr->CreateDeviceAssociationAndAccessHelperForDeviceId(
           ptr,
           AEPDeviceId,
           0LL,
           DeviceInformationKind_AssociationEndpoint,
           dwUIThreadId,
           CastingProtocols_Miracast,
           &spDeviceAssociationAndAccessHelper.ptr_);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = spDeviceAssociationAndAccessHelper.ptr_->Disconnect(spDeviceAssociationAndAccessHelper.ptr_);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v9 = 317;
    }
    else
    {
      v9 = 314;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      v8);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceAssociationAndAccessHelper);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x137u,
    "onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
    ActivationFactory);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeviceAssociationAndAccessHelperFactory);
  return v6;
}
