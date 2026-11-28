/*
 * XREFs of ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180579DE4
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18027CB7C (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x18028071C (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x180281764 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803938D8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x18057A194 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppIdFromProgId(
        ImmersiveAssociationHelpers *this,
        HSTRING a2,
        HSTRING *a3)
{
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // r8
  int AppUserModelIdAndExtensionId; // ebx
  void *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  HSTRING Reserved1; // rdi
  HSTRING v13; // rbx
  HSTRING_HEADER *v14; // rax
  HSTRING *v16; // [rsp+28h] [rbp-81h]
  __int64 v17; // [rsp+30h] [rbp-79h] BYREF
  void *v18; // [rsp+38h] [rbp-71h] BYREF
  const WCHAR *v19; // [rsp+40h] [rbp-69h] BYREF
  __int64 v20; // [rsp+48h] [rbp-61h]
  __int64 v21; // [rsp+50h] [rbp-59h]
  const WCHAR *v22; // [rsp+58h] [rbp-51h] BYREF
  __int64 v23; // [rsp+60h] [rbp-49h]
  __int64 v24; // [rsp+68h] [rbp-41h]
  const WCHAR *v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h]
  __int64 v27; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v29; // [rsp+A8h] [rbp-1h] BYREF
  HSTRING_HEADER v30; // [rsp+C8h] [rbp+1Fh] BYREF

  *(_QWORD *)a2 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  AppUserModelIdAndExtensionId = AssocElemCreateForClass(v5, (const unsigned __int16 *)this, v6, &v18);
  if ( AppUserModelIdAndExtensionId >= 0 )
  {
    v8 = v18;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
                                     v8,
                                     35651598LL,
                                     L"open",
                                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                     &v17);
    if ( AppUserModelIdAndExtensionId >= 0 )
    {
      v9 = v17;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v9 + 24LL))(
                                       v9,
                                       17760256LL,
                                       L"ContractId",
                                       &v25);
      if ( AppUserModelIdAndExtensionId >= 0 )
      {
        v10 = v17;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v10 + 24LL))(
                                         v10,
                                         17760256LL,
                                         L"PackageId",
                                         &v22);
        if ( AppUserModelIdAndExtensionId >= 0 )
        {
          v11 = v17;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v11 + 24LL))(
                                           v11,
                                           17760256LL,
                                           L"ActivatableClassId",
                                           &v19);
          if ( AppUserModelIdAndExtensionId >= 0 )
          {
            Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v19)[1].Reserved.Reserved1;
            v13 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v22)[1].Reserved.Reserved1;
            v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v25);
            AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                             (ImmersiveAssociationHelpers *)v14[1].Reserved.Reserved1,
                                             v13,
                                             Reserved1,
                                             a2,
                                             0LL,
                                             v16);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
