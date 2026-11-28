/*
 * XREFs of ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804AB5D4
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18039D530 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateLongPressUri @ 0x1804AB24C (_anonymous_namespace_--CreateLongPressUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x1804AC1D8 (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNoteCommon::DoLongPressLaunch(
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *protocol,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *packageFamilyName)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *p_valueSet; // [rsp+58h] [rbp+20h]

  uri.ptr_ = 0LL;
  v3 = anonymous_namespace_::CreateLongPressUri(protocol->_pszStringData, &uri);
  v4 = v3;
  if ( v3 >= 0 )
  {
    p_valueSet = &valueSet;
    valueSet.ptr_ = 0LL;
    v3 = anonymous_namespace_::LaunchUriWithDataAsyncHelper(
           &uri,
           packageFamilyName->_pszStringData,
           (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>)&valueSet);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 386;
  }
  else
  {
    v5 = 385;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
  return v4;
}
