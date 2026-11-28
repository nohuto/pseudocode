/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z @ 0x180023580
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18015CD0C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  __int64 v5; // rbx
  int ActivationFactory; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v13; // rax
  const wchar_t *v15; // [rsp+20h] [rbp-39h] BYREF
  __int64 v16; // [rsp+28h] [rbp-31h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+38h] [rbp-21h] BYREF
  __int64 v19; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+48h] [rbp-11h] BYREF
  const wchar_t *v21; // [rsp+50h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-1h] BYREF
  __int64 v23; // [rsp+70h] [rbp+17h]
  _BYTE v24[32]; // [rsp+78h] [rbp+1Fh] BYREF

  v17 = 0LL;
  v23 = 0LL;
  v21 = L"Resources";
  v15 = L"Windows.UI.SettingsHandlers-nt";
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Resources.Core.ResourceManager",
    0x38u,
    0x37u);
  v5 = v23;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7, &v17);
  if ( ActivationFactory < 0 )
    goto LABEL_13;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ActivationFactory = (**v17)(v17, &GUID_7d9da47a_8bc7_49d3_97aa_f7db06049172, &v16);
  if ( ActivationFactory >= 0 )
  {
    v20 = 0LL;
    v7 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v20);
    if ( ActivationFactory >= 0 )
    {
      v18 = 0LL;
      v8 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v18);
      if ( ActivationFactory >= 0 )
      {
        v19 = 0LL;
        v9 = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v24, &v15);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(
                              v9,
                              *(_QWORD *)(v10 + 24),
                              &v19);
        if ( ActivationFactory >= 0 )
        {
          v15 = 0LL;
          v11 = v19;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v24, &v21);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t **))(*(_QWORD *)v11 + 72LL))(
                                v11,
                                *(_QWORD *)(v12 + 24),
                                &v15);
          if ( ActivationFactory >= 0 )
          {
            v13 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v15;
            v15 = 0LL;
            *a4 = v13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( ActivationFactory < 0 )
LABEL_13:
    *a4 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)ActivationFactory;
}
