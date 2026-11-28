/*
 * XREFs of ?Invoke@DeviceSpecificAppLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C2F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006A0CC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006D1C0 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x18007D550 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801C0F30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::PenSettings::DeviceSpecificAppLink::Invoke(
        SystemSettings::PenSettings::DeviceSpecificAppLink *this,
        HWND a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rdi
  HSTRING_HEADER *v7; // rbx
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  HSTRING v10; // rbx
  int ActivationFactory; // eax
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-19h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-11h] BYREF
  __int64 v18; // [rsp+38h] [rbp-9h] BYREF
  __int64 v19; // [rsp+40h] [rbp-1h] BYREF
  __int64 v20; // [rsp+48h] [rbp+7h] BYREF
  const WCHAR *v21[4]; // [rsp+50h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v21[3] = (const WCHAR *)-2LL;
  memset(v21, 0, 24);
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v21,
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationSettingsApp",
         (__int64)L"CustomProtocol");
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 768LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_22;
  }
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v21, (char *)L"://");
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 770LL;
    goto LABEL_5;
  }
  v20 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v23,
         &v20);
  v3 = v5;
  v23 = 0LL;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v6 = v20;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(
           v6,
           v7[1].Reserved.Reserved1,
           &v18);
    v3 = v8;
    v23 = 0LL;
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v10 = *Windows::Internal::StringReference::StringReference(
               (HSTRING *)&hstringHeader,
               (const unsigned __int16 (*)[24])v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      ActivationFactory = RoGetActivationFactory(v10, &GUID_00000035_0000_0000_c000_000000000046, &v17);
      v3 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v12 = (**v17)(v17, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v16);
        v3 = v12;
        if ( v12 >= 0 )
        {
          v19 = 0LL;
          v13 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, v18, &v19);
          v3 = v14;
          if ( v14 >= 0 )
            v3 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x311,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
              (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x30E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
          (const char *)(unsigned int)ActivationFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x308,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x305,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  return v3;
}
