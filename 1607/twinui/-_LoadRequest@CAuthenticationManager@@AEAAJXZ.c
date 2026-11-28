/*
 * XREFs of ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x180318FE8
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180318BC0 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800F2D34 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_1800F2D34.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 */

__int64 __fastcall CAuthenticationManager::_LoadRequest(CAuthenticationManager *this)
{
  const WCHAR **v1; // r14
  _WORD *v2; // rax
  int ActivationFactory; // edi
  const wchar_t *v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdi
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rbx
  __int64 v13; // [rsp+38h] [rbp-39h] BYREF
  __int64 v14; // [rsp+40h] [rbp-31h] BYREF
  __int64 v15; // [rsp+48h] [rbp-29h] BYREF
  BYTE *v16[3]; // [rsp+50h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  __int64 v18; // [rsp+80h] [rbp+Fh]
  HSTRING_HEADER v19; // [rsp+88h] [rbp+17h] BYREF

  v1 = (const WCHAR **)((char *)this + 64);
  v2 = (_WORD *)*((_QWORD *)this + 8);
  ActivationFactory = 0;
  if ( !v2 || !*v2 || !*((_QWORD *)this + 5) )
  {
    v14 = 0LL;
    memset(v16, 0, sizeof(v16));
    v5 = L"windowssearch.com";
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v16,
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"SearchAuthSignIn") >= 0 )
      v5 = (const wchar_t *)v16[0];
    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v1,
                          (__int64)v5,
                          0xFFFFFFFFFFFFFFFFuLL,
                          v6);
    if ( ActivationFactory >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
        0x46u,
        0x45u);
      v7 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      ActivationFactory = RoGetActivationFactory(v7, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v14);
      if ( ActivationFactory >= 0 )
      {
        v8 = v14;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)&CAuthenticationManager::c_pszAuthPolicy)[1].Reserved.Reserved1;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v1);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v8 + 48LL))(
                              v8,
                              v10[1].Reserved.Reserved1,
                              Reserved1,
                              &v13);
        if ( ActivationFactory >= 0 )
        {
          v11 = v13;
          if ( *((_QWORD *)this + 5) != v13 )
          {
            if ( v13 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
            v15 = *((_QWORD *)this + 5);
            *((_QWORD *)this + 5) = v11;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return (unsigned int)ActivationFactory;
}
