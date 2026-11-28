/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804E79F0
 * Callers:
 *     _lambda_277f48487675d5d345447a7c936ee40e_::operator() @ 0x1803CCCCC (_lambda_277f48487675d5d345447a7c936ee40e_--operator().c)
 *     _lambda_836f6590a2fca119ff86b9a80cc7df32_::operator() @ 0x1803CD018 (_lambda_836f6590a2fca119ff86b9a80cc7df32_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x1804E7020 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x1804E7C84 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *protocol)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp+8h] BYREF

  uri.ptr_ = 0LL;
  v1 = anonymous_namespace_::CreateScreenClipUri(protocol->_pszStringData, &uri);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v1 = anonymous_namespace_::LaunchUriAsyncSimpleHelper(&uri);
    v2 = v1;
    if ( v1 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 304;
  }
  else
  {
    v3 = 303;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v3,
    "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
  return v2;
}
