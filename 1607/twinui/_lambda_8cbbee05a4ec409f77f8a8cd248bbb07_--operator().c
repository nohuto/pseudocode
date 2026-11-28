/*
 * XREFs of _lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator() @ 0x18048CDE4
 * Callers:
 *     ??$BeginInvoke@V_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x18048ACD8 (--$BeginInvoke@V_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x18048B2AC (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Mic.c)
 */

__int64 __fastcall lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator()(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
    &v6,
    *(struct CPickerParameters **)a1,
    *(struct CCallerInformation **)(a1 + 8),
    (int *)(a1 + 16));
  v4 = v6;
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    *a2 = v4;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v3;
}
