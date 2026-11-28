/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804ABDC0
 * Callers:
 *     _lambda_38db4af901763796df42a6318b954fc1_::operator() @ 0x1803976D0 (_lambda_38db4af901763796df42a6318b954fc1_--operator().c)
 *     _lambda_47c4447322232fac53f1c0936b05133b_::operator() @ 0x1803977BC (_lambda_47c4447322232fac53f1c0936b05133b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x1804AB3F0 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x1804AC070 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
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
    v3 = 303;
  }
  else
  {
    v3 = 302;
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
