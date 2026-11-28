/*
 * XREFs of GetAppIdFromProgId @ 0x1804B10D8
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801913C0 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x180194AA0 (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x180195AE0 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18029360C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x1804B0DAC (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
 */

__int64 __fastcall GetAppIdFromProgId(const wchar_t *pszProgId, HSTRING__ **phstrAppUserModelId)
{
  const _GUID *v4; // rcx
  IPersistString2 *v5; // r8
  int AppUserModelIdAndExtensionId; // ebx
  IAssociationElement *ptr; // rbx
  IAssociationElement *v8; // rbx
  IAssociationElement *v9; // rbx
  IAssociationElement *v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  HSTRING__ *v13; // rdi
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  HSTRING__ *v16; // rbx
  Microsoft::WRL::Details::Dummy v17; // r8
  __int64 v18; // rax
  Microsoft::WRL::ComPtr<IAssociationElement> spVerb; // [rsp+30h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> spProgElement; // [rsp+38h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActivatableClassId; // [rsp+40h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageId; // [rsp+58h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContractId; // [rsp+70h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+88h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+A8h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+C8h] [rbp+1Fh] BYREF

  *phstrAppUserModelId = 0LL;
  spProgElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProgElement);
  AppUserModelIdAndExtensionId = AssocElemCreateForClass(v4, pszProgId, v5, (void **)&spProgElement.ptr_);
  if ( AppUserModelIdAndExtensionId >= 0 )
  {
    ptr = spProgElement.ptr_;
    spVerb.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVerb);
    AppUserModelIdAndExtensionId = ptr->QueryObject(
                                     ptr,
                                     AQVO_SHELLVERB_ELEMENT,
                                     L"open",
                                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                     (void **)&spVerb.ptr_);
    if ( AppUserModelIdAndExtensionId >= 0 )
    {
      v8 = spVerb.ptr_;
      memset(&spszContractId, 0, sizeof(spszContractId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContractId);
      spszContractId._cchStringData = -1LL;
      spszContractId._cchStringDataCapacity = -1LL;
      AppUserModelIdAndExtensionId = v8->QueryString(v8, AQN_NAMED_VALUE, L"ContractId", &spszContractId._pszStringData);
      if ( AppUserModelIdAndExtensionId >= 0 )
      {
        v9 = spVerb.ptr_;
        memset(&spszPackageId, 0, sizeof(spszPackageId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageId);
        spszPackageId._cchStringData = -1LL;
        spszPackageId._cchStringDataCapacity = -1LL;
        AppUserModelIdAndExtensionId = v9->QueryString(v9, AQN_NAMED_VALUE, L"PackageId", &spszPackageId._pszStringData);
        if ( AppUserModelIdAndExtensionId >= 0 )
        {
          v10 = spVerb.ptr_;
          memset(&spszActivatableClassId, 0, sizeof(spszActivatableClassId));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivatableClassId);
          spszActivatableClassId._cchStringData = -1LL;
          spszActivatableClassId._cchStringDataCapacity = -1LL;
          AppUserModelIdAndExtensionId = v10->QueryString(
                                           v10,
                                           AQN_NAMED_VALUE,
                                           L"ActivatableClassId",
                                           &spszActivatableClassId._pszStringData);
          if ( AppUserModelIdAndExtensionId >= 0 )
          {
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v25,
              (const wchar_t **)&spszActivatableClassId._pszStringData,
              v11);
            v13 = *(HSTRING__ **)(v12 + 24);
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v26,
              (const wchar_t **)&spszPackageId._pszStringData,
              v14);
            v16 = *(HSTRING__ **)(v15 + 24);
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v27,
              (const wchar_t **)&spszContractId._pszStringData,
              v17);
            AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                             *(HSTRING__ **)(v18 + 24),
                                             v16,
                                             v13,
                                             phstrAppUserModelId,
                                             0LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivatableClassId);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageId);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContractId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVerb);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProgElement);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
