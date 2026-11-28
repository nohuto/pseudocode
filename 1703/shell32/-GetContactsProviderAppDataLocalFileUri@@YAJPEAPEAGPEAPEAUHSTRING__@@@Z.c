/*
 * XREFs of ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1801F4D8C
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801F49BC (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1801F4E84 (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801F5244 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 */

__int64 __fastcall GetContactsProviderAppDataLocalFileUri(unsigned __int16 **a1, HSTRING *a2)
{
  HSTRING *v4; // r8
  int ContactsProvider; // eax
  IUri *v6; // rbx
  HRESULT FileUriStringFromAppDataUri; // edi
  struct IUri *v8; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v10; // rax
  HSTRING string; // [rsp+20h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+28h] [rbp-18h] BYREF

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  ppURI = 0LL;
  ContactsProvider = InternalGetContactsProvider((HSTRING *)&ppURI, &string, v4);
  v6 = ppURI;
  FileUriStringFromAppDataUri = ContactsProvider;
  if ( ContactsProvider >= 0 && ppURI )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
    FileUriStringFromAppDataUri = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, 0LL, &ppURI);
    if ( FileUriStringFromAppDataUri >= 0 )
    {
      v8 = ppURI;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v6, 0LL);
      FileUriStringFromAppDataUri = GetFileUriStringFromAppDataUri(StringRawBuffer, v8, a1);
      if ( FileUriStringFromAppDataUri >= 0 )
      {
        v10 = (HSTRING)v6;
        v6 = 0LL;
        *a2 = v10;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
  }
  WindowsDeleteString(string);
  WindowsDeleteString((HSTRING)v6);
  return (unsigned int)FileUriStringFromAppDataUri;
}
