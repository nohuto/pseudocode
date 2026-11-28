/*
 * XREFs of ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1804541F8
 * Callers:
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x18039D820 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18044EC64 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@V-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveS.c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x18044F504 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 *     ?Append@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@@Z @ 0x180450A50 (-Append@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultL.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x18045244C (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CStorageLibraryUI::s_InitializePickerParams(IShellItem *psiLibrary, CPickerParameters *pParams)
{
  const wchar_t *v4; // rdx
  int v5; // edi
  HSTRING__ **v6; // rax
  HSTRING hstring; // rbx
  int v8; // eax
  Microsoft::WRL::ComPtr<CFileExtensionVector> spVector; // [rsp+30h] [rbp-19h] BYREF
  Windows::Internal::String strButtonText; // [rsp+38h] [rbp-11h] BYREF
  int arg4; // [rsp+40h] [rbp-9h] BYREF
  int arg3; // [rsp+44h] [rbp-5h] BYREF
  int arg2; // [rsp+48h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLibraryName; // [rsp+50h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszButtonText; // [rsp+68h] [rbp+1Fh] BYREF

  spVector.ptr_ = 0LL;
  LODWORD(strButtonText._hstring) = 0;
  pParams->kfidDefaultKnownFolder = FOLDERID_Desktop;
  arg4 = 1154;
  arg3 = 1153;
  arg2 = 1152;
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&spVector);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
         &spVector.ptr_,
         (EXTENSIONFORMATOPTIONS *)&strButtonText,
         (unsigned int *)&arg2,
         (unsigned int *)&arg3,
         (unsigned int *)&arg4);
  if ( v5 >= 0 )
  {
    Windows::Internal::StringReference::StringReference(
      (Windows::Internal::StringReference *)&spszButtonText,
      (const wchar_t (*)[2])v4);
    v5 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
           spVector.ptr_,
           *v6);
    if ( v5 >= 0 )
    {
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
             spVector.ptr_,
             &GUID_00000000_0000_0000_c000_000000000046,
             (void **)&pParams->punkVectorDisplayedFileExtensions);
      if ( v5 >= 0 )
      {
        memset(&spszLibraryName, 0, sizeof(spszLibraryName));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLibraryName);
        spszLibraryName._cchStringData = -1LL;
        spszLibraryName._cchStringDataCapacity = -1LL;
        v5 = psiLibrary->GetDisplayName(psiLibrary, SIGDN_PARENTRELATIVE, (wchar_t **)&spszLibraryName);
        if ( v5 >= 0 )
        {
          memset(&spszButtonText, 0, sizeof(spszButtonText));
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 &spszButtonText,
                 (HMODULE)&CLSID_OpenControlPanel,
                 0x3E5u,
                 spszLibraryName._pszStringData);
          if ( v5 >= 0 )
          {
            hstring = 0LL;
            strButtonText._hstring = 0LL;
            if ( spszButtonText._pszStringData )
            {
              v8 = Windows::Internal::String::_InitializeHelper(&strButtonText, spszButtonText._pszStringData);
              hstring = strButtonText._hstring;
              v5 = v8;
            }
            else
            {
              v5 = -2147467261;
            }
            if ( v5 >= 0 )
            {
              pParams->hstrCommitButtonText = hstring;
              hstring = 0LL;
              v5 = psiLibrary->QueryInterface(
                     psiLibrary,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&pParams->psiTargetFolderLibrary);
            }
            if ( hstring )
              WindowsDeleteString(hstring);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszButtonText);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLibraryName);
      }
    }
  }
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&spVector);
  return (unsigned int)v5;
}
