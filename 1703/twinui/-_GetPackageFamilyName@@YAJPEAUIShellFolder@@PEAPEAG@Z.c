/*
 * XREFs of ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x180387408
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803822BC (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x180387140 (-_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x1804AB820 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetPackageFamilyName(IShellFolder *appInstance, wchar_t **packageFamilyName)
{
  HRESULT FastPropertyStore; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IPropertyStore> propertyStore; // [rsp+48h] [rbp+10h] BYREF

  *packageFamilyName = 0LL;
  propertyStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyStore);
  FastPropertyStore = _GetFastPropertyStore(appInstance, &propertyStore.ptr_);
  v5 = FastPropertyStore;
  if ( FastPropertyStore >= 0 )
  {
    FastPropertyStore = IPropertyStore_GetString(
                          propertyStore.ptr_,
                          &PKEY_AppUserModel_PackageFamilyName,
                          packageFamilyName);
    v5 = FastPropertyStore;
    if ( FastPropertyStore >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 153;
  }
  else
  {
    v6 = 152;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    FastPropertyStore);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyStore);
  return v5;
}
