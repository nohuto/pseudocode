/*
 * XREFs of ?DeserializePropertySet@@YAJPEAUMsgBlob@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800DED4C
 * Callers:
 *     ?OnRequestNavigateToView@ViewManagerBridge@@UEAAJIIW4ViewActivationFlags@Navigation@@_KPEAUMsgBlob@@@Z @ 0x180124120 (-OnRequestNavigateToView@ViewManagerBridge@@UEAAJIIW4ViewActivationFlags@Navigation@@_KPEAUMsgBl.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeCBuffer@P6AXPEAX@Z@Streams@Storage@Windows@@YAJIIPEAEP6AXPEAX@ZPEAPEAUIBuffer@012@@Z @ 0x1800DEF6C (--$MakeCBuffer@P6AXPEAX@Z@Streams@Storage@Windows@@YAJIIPEAEP6AXPEAX@ZPEAPEAUIBuffer@012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF128 (-InternalRelease@-$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DeserializePropertySet(
        struct MsgBlob *a1,
        struct Windows::Foundation::Collections::IPropertySet **a2)
{
  int v4; // esi
  void *v5; // rbx
  unsigned int v6; // eax
  char *v7; // r8
  int v8; // eax
  int v9; // edi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+28h] [rbp-39h]
  int v18; // [rsp+28h] [rbp-39h]
  struct Windows::Foundation::Collections::IPropertySet *v19; // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  int v21[2]; // [rsp+48h] [rbp-19h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v22; // [rsp+50h] [rbp-11h] BYREF
  void *v23; // [rsp+58h] [rbp-9h]
  __int64 v24; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v26; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v24 = -2LL;
  *a2 = 0LL;
  if ( a1 )
    v4 = *(_DWORD *)a1 & 0x1FFFFFFF;
  else
    v4 = 0;
  v5 = CoTaskMemAlloc(v4);
  v23 = v5;
  if ( v5 )
  {
    if ( a1 )
    {
      v6 = *(_DWORD *)a1 & 0xE0000000;
      if ( v6 == -1610612736 )
      {
        v7 = (char *)*((_QWORD *)a1 + 1);
      }
      else
      {
        if ( v6 != 1610612736 )
          __debugbreak();
        v7 = (char *)a1 + 8;
      }
    }
    else
    {
      v7 = 0LL;
    }
    memcpy_s(v5, v4, v7, v4);
    *(_QWORD *)v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(v21);
    v8 = Windows::Storage::Streams::MakeCBuffer<void (*)(void *)>(
           v4,
           v4,
           (_DWORD)v5,
           (_DWORD)CoTaskMemFree,
           (__int64)v21);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v8,
        v18);
      goto LABEL_19;
    }
    v5 = 0LL;
    v23 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v10 = RoCreatePropertySetSerializer(&v20);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v10,
        v18);
      goto LABEL_18;
    }
    v19 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    v11 = v26;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    v19 = 0LL;
    v9 = RoActivateInstance(v11, &v22);
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
          - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
      if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
        v12 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
            - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
      if ( v12 )
      {
        v9 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v22)(
               v22,
               &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
               &v19);
        (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      else
      {
        v19 = v22;
      }
    }
    v26 = 0LL;
    if ( v9 < 0 )
    {
      v15 = (unsigned int)v9;
      v16 = 110LL;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, _QWORD))(*(_QWORD *)v20 + 56LL))(
              v20,
              v19,
              *(_QWORD *)v21);
      v9 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
        *a2 = v19;
        v9 = 0;
LABEL_17:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(v21);
        goto LABEL_20;
      }
      v15 = (unsigned int)v13;
      v16 = 111LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)v15,
      v18);
    goto LABEL_17;
  }
  v9 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B,
    (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
    (const char *)0x8007000ELL,
    v17);
LABEL_20:
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v9;
}
