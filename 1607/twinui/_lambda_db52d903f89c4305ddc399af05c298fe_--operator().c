/*
 * XREFs of _lambda_db52d903f89c4305ddc399af05c298fe_::operator() @ 0x18045B398
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18045D8F0 (-Run@-$CTaskWrapper@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18045EABC (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_db52d903f89c4305ddc399af05c298fe_::operator()(__int64 a1)
{
  void *v2; // rbx
  const struct _GUID *v3; // r8
  struct IWICBitmapSource *v5; // [rsp+50h] [rbp+8h] BYREF
  void *v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (SizeConversionViewInfo **)(a1 + 8),
              &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
              &v6,
              0) >= 0 )
  {
    v5 = 0LL;
    v2 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v2 + 40LL))(
           v2,
           &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
           &v5) >= 0 )
      _SaveImageWithWIC(0LL, v5, v3, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8LL), 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 16) + 8LL));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
