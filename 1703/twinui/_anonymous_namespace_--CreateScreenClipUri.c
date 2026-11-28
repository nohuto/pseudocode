/*
 * XREFs of _anonymous_namespace_::CreateScreenClipUri @ 0x1804E7020
 * Callers:
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1804E7458 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804E7758 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_1804E7758.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804E79F0 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_1804E79F0.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _anonymous_namespace_::CreateUri @ 0x1804E70EC (_anonymous_namespace_--CreateUri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::CreateScreenClipUri(
        const wchar_t *protocol,
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *uri)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > uriString; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  memset(&uriString, 0, sizeof(uriString));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &uriString,
         L"%s%s",
         protocol,
         L"://screenclip",
         -2LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = anonymous_namespace_::CreateUri(uriString._pszStringData, uri);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x4Cu, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Fu, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v3);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Bu,
      "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&uriString);
  return v4;
}
