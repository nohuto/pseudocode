/*
 * XREFs of ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1802C1C5C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF128 (-InternalRelease@-$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18029CD50 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ?SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18029CE50 (-SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1802C157C (-GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_S.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ViewSizePreferenceHelpers::SetViewSizePreferencesAsProperties(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IContractActivation *a3,
        HWND *a4)
{
  int SourceViewSizePreference; // esi
  HRESULT v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  void *ppvOut; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-21h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h] BYREF
  int v21[2]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v22; // [rsp+58h] [rbp-9h] BYREF
  CTaskWindow *v23; // [rsp+60h] [rbp-1h] BYREF
  struct IUnknown v24; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v25[1] = -2LL;
  SourceViewSizePreference = ViewSizePreferenceHelpers::GetSourceViewSizePreference(
                               punk,
                               &v24,
                               (enum APPLICATION_VIEW_SIZE_PREFERENCE *)v25,
                               a4);
  v19 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_LaunchTargetViewSizePreference,
         &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
         &ppvOut);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( SourceViewSizePreference >= 0 || v7 >= 0 )
  {
    ppvOut = 0LL;
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v27,
           (__int64 *)&ppvOut);
    v9 = v8;
    v27 = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\inc\\viewsizepreference_propertyset.h",
        (const char *)(unsigned int)v8);
LABEL_26:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      return v9;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, (struct IPropertyStore *)ppvOut);
    if ( SourceViewSizePreference >= 0 )
    {
      v10 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
              v25[0],
              (unsigned int)v24.__vftable);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 61LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\inc\\viewsizepreference_propertyset.h",
          (const char *)(unsigned int)v10);
LABEL_25:
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
        goto LABEL_26;
      }
    }
    if ( v7 >= 0 )
    {
      v10 = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
              v19);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 67LL;
        goto LABEL_13;
      }
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v12 = RoCreatePropertySetSerializer(&v22);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\inc\\viewsizepreference_propertyset.h",
        (const char *)(unsigned int)v12);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_25;
    }
    *(_QWORD *)v21 = 0LL;
    v13 = v22;
    Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease((__int64 *)v21);
    v14 = (*(__int64 (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v13 + 48LL))(v13, ppvOut, v21);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\inc\\viewsizepreference_propertyset.h",
        (const char *)(unsigned int)v14);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease((__int64 *)v21);
      goto LABEL_24;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
            a2,
            &GUID_e7a5f14e_0650_44f2_9168_35cd1d04fe20,
            &v20);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 80LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\inc\\viewsizepreference_propertyset.h",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_23;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
            v20,
            0LL,
            0LL,
            0LL,
            *(_QWORD *)v21);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 83LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease((__int64 *)v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
