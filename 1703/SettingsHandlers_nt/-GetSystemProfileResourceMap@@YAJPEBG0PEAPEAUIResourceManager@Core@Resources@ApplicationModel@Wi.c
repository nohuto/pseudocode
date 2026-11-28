/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z @ 0x1800729F0
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  __int64 v5; // rbx
  int ActivationFactory; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdi
  HSTRING_HEADER *v10; // rbx
  __int64 v11; // rdi
  HSTRING_HEADER *v12; // rbx
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v13; // rax
  const wchar_t *v15; // [rsp+28h] [rbp-39h] BYREF
  __int64 v16; // [rsp+30h] [rbp-31h] BYREF
  __int64 v17; // [rsp+38h] [rbp-29h] BYREF
  __int64 v18; // [rsp+40h] [rbp-21h] BYREF
  __int64 v19; // [rsp+48h] [rbp-19h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-11h] BYREF
  const WCHAR *v21[2]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v23; // [rsp+80h] [rbp+1Fh]
  HSTRING_HEADER v24; // [rsp+88h] [rbp+27h] BYREF

  v21[1] = (const WCHAR *)-2LL;
  v21[0] = (const WCHAR *)L"Resources";
  v15 = L"Windows.UI.SettingsHandlers-nt";
  v20 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Resources.Core.ResourceManager",
    0x38u,
    0x37u);
  v5 = v23;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7, &v20);
  if ( ActivationFactory < 0 )
    goto LABEL_13;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  ActivationFactory = (**v20)(v20, &GUID_7d9da47a_8bc7_49d3_97aa_f7db06049172, &v19);
  if ( ActivationFactory >= 0 )
  {
    v18 = 0LL;
    v7 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v18);
    if ( ActivationFactory >= 0 )
    {
      v17 = 0LL;
      v8 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v17);
      if ( ActivationFactory >= 0 )
      {
        v16 = 0LL;
        v9 = v17;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v9 + 48LL))(
                              v9,
                              v10[1].Reserved.Reserved1,
                              &v16);
        if ( ActivationFactory >= 0 )
        {
          v15 = 0LL;
          v11 = v16;
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, const wchar_t **))(*(_QWORD *)v11 + 72LL))(
                                v11,
                                v12[1].Reserved.Reserved1,
                                &v15);
          if ( ActivationFactory >= 0 )
          {
            v13 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v15;
            v15 = 0LL;
            *a4 = v13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( ActivationFactory < 0 )
LABEL_13:
    *a4 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)ActivationFactory;
}
