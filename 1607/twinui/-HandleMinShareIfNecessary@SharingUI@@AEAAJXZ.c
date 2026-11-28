/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1804F7ABC
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1804FA66C (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18003047C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1800308C4 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1804D6464 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 */

__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this)
{
  LSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  int Instance; // eax
  __int64 v6; // rdx
  void *v7; // rbx
  unsigned int v8; // edi
  CEnumerableObjectCollection *v9; // rbx
  int AppIdForExtensionListItem; // eax
  struct IExtensionListItem *v11; // rbx
  int SharingActivationInfo; // eax
  __int64 v13; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  struct IExtensionListItem *v18; // [rsp+50h] [rbp-B8h] BYREF
  int v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING v20; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+68h] [rbp-A0h] BYREF
  CEnumerableObjectCollection *v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, CEnumerableObjectCollection **); // [rsp+78h] [rbp-90h] BYREF
  void *v24; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v25; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  _BYTE v28[80]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v29[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v19[0] = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
              (const WCHAR *)L"EnableMinShare",
              0,
              v19) < 0
    || v19[0] != 1 )
  {
    return 0LL;
  }
  v29[0] = 0;
  v2 = SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
         (const WCHAR *)L"PreferredTarget",
         2u,
         v29,
         0x104u);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x346,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v24 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Instance = CExtensionList::CreateInstance(
               L"Windows.ShareTarget",
               0LL,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (CExtensionList **)&v24);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 845LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_38;
  }
  v7 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Instance = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, CEnumerableObjectCollection **)))(*(_QWORD *)v7 + 24LL))(
               v7,
               0LL,
               0LL,
               0LL,
               50,
               0LL,
               &v23);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 846LL;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  Instance = (**v23)(v23, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v22);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 847LL;
    goto LABEL_10;
  }
  Instance = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v22 + 24LL))(v22, v19);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v6 = 848LL;
    goto LABEL_10;
  }
  v8 = 0;
  if ( !v19[0] )
  {
LABEL_22:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    return 0LL;
  }
  while ( 1 )
  {
    v9 = v22;
    v18 = 0LL;
    v17 = 0LL;
    v20 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v18);
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v9 + 32LL))(
                                  v9,
                                  v8,
                                  &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                  &v18);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 857LL;
      goto LABEL_36;
    }
    v11 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                                  v11,
                                  &v17);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 858LL;
      goto LABEL_36;
    }
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 64LL))(v17, &v20);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 859LL;
      goto LABEL_36;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v18, &v25);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v16 = 860LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_37;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)&v25,
           (const WCHAR *)v29,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    Windows::Internal::String::~String(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v18);
    if ( ++v8 >= v19[0] )
      goto LABEL_22;
  }
  string = 0LL;
  SharingActivationInfo = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, &string);
  v3 = SharingActivationInfo;
  if ( SharingActivationInfo >= 0 )
  {
    memset_0(v28, 0, 0x48uLL);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v20, 0LL);
    SharingActivationInfo = CreateSharingActivationInfo(
                              0LL,
                              *((_DWORD *)this + 72),
                              v25,
                              v15,
                              StringRawBuffer,
                              0,
                              (const unsigned __int16 **)this + 33,
                              (struct SHARING_ACTIVATION_INFO *)v28);
    v3 = SharingActivationInfo;
    if ( SharingActivationInfo >= 0 )
    {
      SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 26) + 152LL))(
                                *((_QWORD *)this + 26),
                                v28);
      v3 = SharingActivationInfo;
      if ( SharingActivationInfo >= 0 )
      {
        Windows::Internal::String::~String(&string);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        Windows::Internal::String::~String(&v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v18);
        goto LABEL_22;
      }
      v13 = 870LL;
    }
    else
    {
      v13 = 869LL;
    }
  }
  else
  {
    v13 = 865LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
    (const char *)(unsigned int)SharingActivationInfo);
  Windows::Internal::String::~String(&string);
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  Windows::Internal::String::~String(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v18);
LABEL_38:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v3;
}
