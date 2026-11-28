/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1802AC160
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D4240 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1802AB3E8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802AC018 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1802AC374 (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1802AC520 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1802AC720 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1802ACDA8 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1802AD730 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 */

__int64 __fastcall GetContactServiceDisplayNameForContractId(OLECHAR *a1, unsigned __int16 **a2)
{
  HSTRING_HEADER *v3; // rax
  int ContactsProviderAppDataLocalFileUri; // r14d
  unsigned __int16 **v5; // rax
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rax
  bool v11; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  HSTRING v13; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v16; // [rsp+48h] [rbp-38h] BYREF
  struct IRowsetLocate *v17; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  bstrString = a1;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v14 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&bstrString);
  ContactsProviderAppDataLocalFileUri = SplitActionAndServiceId((HSTRING)v3[1].Reserved.Reserved1, &v14, &string);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v13 = 0LL;
      v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&bstrString);
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(v5, &v13);
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        if ( v13 )
        {
          memset(&v18, 0, sizeof(v18));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)&v18,
                                                  (__int64)L"SELECT System.Contact.ConnectedServiceName, System.Contact.Co"
                                                            "nnectedServiceDisplayName, System.Contact.ConnectedServiceSu"
                                                            "pportedActions       FROM SystemIndex       WHERE SCOPE = '%"
                                                            "s'      AND System.Contact.ConnectedServiceSupportedActions "
                                                            "<> 0      AND System.Contact.ConnectedServiceName = '%s'",
                                                  bstrString,
                                                  StringRawBuffer);
          if ( ContactsProviderAppDataLocalFileUri >= 0 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            ContactsProviderAppDataLocalFileUri = ExecuteQuery(
                                                    (const unsigned __int16 *)v18.Reserved.Reserved1,
                                                    &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                    (void **)&v17);
            v7 = WindowsGetStringRawBuffer(string, 0LL);
            LogAppxContactServiceQuerySQMData(v7, ContactsProviderAppDataLocalFileUri >= 0);
            if ( ContactsProviderAppDataLocalFileUri >= 0 )
            {
              v16 = 0LL;
              v11 = 1;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
              ContactsProviderAppDataLocalFileUri = GetRowPropertyStoreFromRowsetLocate(v17, v8, &v11, &v16);
              if ( ContactsProviderAppDataLocalFileUri >= 0 )
              {
                if ( v11 )
                {
                  v9 = WindowsGetStringRawBuffer(v14, 0LL);
                  ContactsProviderAppDataLocalFileUri = GetContactServiceDisplayNameOnSupportedAction(v16, v9, a2);
                }
                else
                {
                  ContactsProviderAppDataLocalFileUri = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
        else
        {
          ContactsProviderAppDataLocalFileUri = -2147023728;
        }
      }
      WindowsDeleteString(v13);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    else
    {
      ContactsProviderAppDataLocalFileUri = -2147024581;
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v14);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
