/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180591DB0
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC70 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804E75CC (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x180572820 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x180591FFC (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1805921B4 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x180592394 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1805927A4 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall GetContactServiceDisplayNameForContractId(OLECHAR *a1, unsigned __int16 **a2)
{
  __int64 v3; // rax
  int ContactsProviderAppDataLocalFileUri; // r14d
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v6; // rax
  struct IRowsetLocate *v7; // rsi
  __int64 *v8; // rax
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rax
  bool v12; // [rsp+20h] [rbp-29h] BYREF
  HSTRING string; // [rsp+28h] [rbp-21h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-19h] BYREF
  struct IRowsetLocate *v15; // [rsp+38h] [rbp-11h] BYREF
  HSTRING v16; // [rsp+40h] [rbp-9h] BYREF
  HSTRING v17; // [rsp+48h] [rbp-1h] BYREF
  struct IPropertyStore *v18; // [rsp+50h] [rbp+7h] BYREF
  struct IPropertyStore **v19; // [rsp+58h] [rbp+Fh] BYREF
  unsigned __int16 *v20[4]; // [rsp+60h] [rbp+17h] BYREF

  bstrString = a1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ContactsProvider_QueryContactServiceInformation_Start);
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v17 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v20, &bstrString);
  ContactsProviderAppDataLocalFileUri = SplitActionAndServiceId(*(HSTRING *)(v3 + 24), &v17, &string);
  if ( ContactsProviderAppDataLocalFileUri >= 0 )
  {
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v16 = 0LL;
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, &v16);
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        if ( v16 )
        {
          memset(v20, 0, 24);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)v20,
                                                  (__int64)L"SELECT System.Contact.ConnectedServiceName, System.Contact.Co"
                                                            "nnectedServiceDisplayName, System.Contact.ConnectedServiceSu"
                                                            "pportedActions       FROM SystemIndex       WHERE SCOPE = '%"
                                                            "s'      AND System.Contact.ConnectedServiceSupportedActions "
                                                            "<> 0      AND System.Contact.ConnectedServiceName = '%s'",
                                                  bstrString,
                                                  StringRawBuffer);
          if ( ContactsProviderAppDataLocalFileUri >= 0 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
            ContactsProviderAppDataLocalFileUri = ExecuteQuery(
                                                    v20[0],
                                                    &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                    (void **)&v15);
            v6 = WindowsGetStringRawBuffer(string, 0LL);
            LogAppxContactServiceQuerySQMData(v6, ContactsProviderAppDataLocalFileUri >= 0);
            if ( ContactsProviderAppDataLocalFileUri >= 0 )
            {
              v18 = 0LL;
              v7 = v15;
              v19 = &v18;
              v12 = 1;
              v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *((__int64 **)&v19);
              ContactsProviderAppDataLocalFileUri = GetRowPropertyStoreFromRowsetLocate(
                                                      v7,
                                                      v9,
                                                      &v12,
                                                      (struct IPropertyStore **)v8);
              if ( ContactsProviderAppDataLocalFileUri >= 0 )
              {
                if ( v12 )
                {
                  v10 = WindowsGetStringRawBuffer(v17, 0LL);
                  ContactsProviderAppDataLocalFileUri = GetContactServiceDisplayNameOnSupportedAction(v18, v10, a2);
                }
                else
                {
                  ContactsProviderAppDataLocalFileUri = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        }
        else
        {
          ContactsProviderAppDataLocalFileUri = -2147023728;
        }
      }
      WindowsDeleteString(v16);
      SysFreeString(bstrString);
    }
    else
    {
      ContactsProviderAppDataLocalFileUri = -2147024581;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ContactsProvider_QueryContactServiceInformation_Stop);
  WindowsDeleteString(string);
  WindowsDeleteString(v17);
  return (unsigned int)ContactsProviderAppDataLocalFileUri;
}
