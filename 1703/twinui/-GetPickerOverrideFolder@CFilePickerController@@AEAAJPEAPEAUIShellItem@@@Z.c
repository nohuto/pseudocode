/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803AFF4C
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803BAFB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     BindCtx_AddObjectParam_3 @ 0x1803AD0C0 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1803AD19C (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1803AE628 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1803B1E24 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetPickerOverrideFolder(
        CFilePickerController *this,
        IShellItem **overrideLocation)
{
  HKEY__ *v3; // rcx
  int AllowedOverrideFolderParsingName; // ebx
  IBindCtx *v6; // rdx
  HRESULT v7; // eax
  CDummyUnknown *v8; // r8
  unsigned int v9; // edx
  wchar_t *parsingNameKey; // [rsp+30h] [rbp-10h] BYREF
  char v11; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IBindCtx> bindContextForApplicationParse; // [rsp+50h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > overrideParsingName; // [rsp+58h] [rbp+18h] BYREF

  bindContextForApplicationParse.ptr_ = (IBindCtx *)this;
  *overrideLocation = 0LL;
  if ( !IsExplorerSharedPCMode() )
    return 2147500037LL;
  overrideParsingName.m_ptr = 0LL;
  parsingNameKey = 0LL;
  v11 = 1;
  AllowedOverrideFolderParsingName = GetAllowedOverrideFolderParsingName(v3, &parsingNameKey);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &overrideParsingName,
      parsingNameKey);
  if ( AllowedOverrideFolderParsingName >= 0 )
  {
    bindContextForApplicationParse.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContextForApplicationParse);
    v7 = BindCtx_CreateWithObjectParam_3(L"Parse Translate Aliases", v6, &bindContextForApplicationParse.ptr_);
    AllowedOverrideFolderParsingName = v7;
    if ( v7 >= 0 )
    {
      v7 = BindCtx_AddObjectParam_3(bindContextForApplicationParse.ptr_, L"BindApplicationAsFolder", v8);
      AllowedOverrideFolderParsingName = v7;
      if ( v7 >= 0 )
      {
        v7 = SHCreateItemFromParsingName(
               overrideParsingName.m_ptr,
               bindContextForApplicationParse.ptr_,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)overrideLocation);
        AllowedOverrideFolderParsingName = v7;
        if ( v7 >= 0 )
        {
          AllowedOverrideFolderParsingName = 0;
          goto LABEL_14;
        }
        v9 = 319;
      }
      else
      {
        v9 = 318;
      }
    }
    else
    {
      v9 = 317;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContextForApplicationParse);
  }
  if ( overrideParsingName.m_ptr )
    CoTaskMemFree(overrideParsingName.m_ptr);
  return (unsigned int)AllowedOverrideFolderParsingName;
}
