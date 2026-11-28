/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x180220E38
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020FAD0 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18021FD14 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180081404 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_180081404.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801BB6DC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     UrlEncode @ 0x1804AB448 (UrlEncode.c)
 */

HRESULT __fastcall CConnectedSearchTransport::s_GetUserAgentString(wchar_t **ppszUserAgentString)
{
  HRESULT result; // eax
  int v3; // eax
  wchar_t *pszStringData; // rbx
  int Error; // edi
  wchar_t *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  wchar_t *v9; // rdx
  __int64 v10; // r8
  wchar_t v11; // r9
  int v12; // eax
  __int64 v13; // r8
  wchar_t v14; // r9
  int v15; // eax
  __int64 v16; // r8
  wchar_t v17; // r9
  int v18; // eax
  unsigned __int64 v19; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v20; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v21; // rbx
  unsigned int v22; // edx
  __int64 v23; // [rsp+20h] [rbp-E0h]
  Windows::Devices::Input::IPointerDeviceStatics ucDeviceCount; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppModelVersion; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUserAgent; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProcessorArchitecture; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 appModelVersion; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProductName; // [rsp+A8h] [rbp-58h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszManufacturer; // [rsp+C0h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D8h] [rbp-28h] BYREF
  _OSVERSIONINFOEXW osvi; // [rsp+110h] [rbp+10h] BYREF

  osvi.dwOSVersionInfoSize = 284;
  *ppszUserAgentString = 0LL;
  if ( GetVersionExW((LPOSVERSIONINFOW)&osvi) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    memset(&spszProcessorArchitecture, 0, sizeof(spszProcessorArchitecture));
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                &spszProcessorArchitecture,
                3uLL);
        pszStringData = spszProcessorArchitecture._pszStringData;
        Error = v12;
        if ( v12 < 0 )
          goto LABEL_28;
        v8 = 4LL;
        v9 = spszProcessorArchitecture._pszStringData;
        do
        {
          v13 = v8 - 1;
          if ( v8 == 1 )
            break;
          v14 = *(wchar_t *)((char *)v9 + (char *)L"arm" - (char *)pszStringData);
          if ( !v14 )
            break;
          *v9 = v14;
          --v8;
          ++v9;
        }
        while ( v13 );
      }
      else
      {
        if ( SystemInfo.wProcessorArchitecture != 9 )
        {
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 &spszProcessorArchitecture,
                 0LL);
          pszStringData = spszProcessorArchitecture._pszStringData;
          Error = v3;
          if ( v3 < 0 )
            goto LABEL_28;
          spszProcessorArchitecture._cchStringData = 0LL;
          v6 = spszProcessorArchitecture._pszStringData;
          goto LABEL_27;
        }
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               &spszProcessorArchitecture,
               3uLL);
        pszStringData = spszProcessorArchitecture._pszStringData;
        Error = v7;
        if ( v7 < 0 )
          goto LABEL_28;
        v8 = 4LL;
        v9 = spszProcessorArchitecture._pszStringData;
        do
        {
          v10 = v8 - 1;
          if ( v8 == 1 )
            break;
          v11 = *(wchar_t *)((char *)v9 + (char *)L"x64" - (char *)pszStringData);
          if ( !v11 )
            break;
          *v9 = v11;
          --v8;
          ++v9;
        }
        while ( v10 );
      }
    }
    else
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &spszProcessorArchitecture,
              3uLL);
      pszStringData = spszProcessorArchitecture._pszStringData;
      Error = v15;
      if ( v15 < 0 )
        goto LABEL_28;
      v8 = 4LL;
      v9 = spszProcessorArchitecture._pszStringData;
      do
      {
        v16 = v8 - 1;
        if ( v8 == 1 )
          break;
        v17 = *(wchar_t *)((char *)v9 + (char *)L"x86" - (char *)pszStringData);
        if ( !v17 )
          break;
        *v9 = v17;
        --v8;
        ++v9;
      }
      while ( v16 );
    }
    spszProcessorArchitecture._cchStringData = 3LL;
    v6 = v9 - 1;
    if ( v8 )
      v6 = v9;
LABEL_27:
    *v6 = 0;
LABEL_28:
    if ( Error < 0 )
    {
LABEL_73:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProcessorArchitecture);
      return Error;
    }
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    memset(&spszUserAgent, 0, sizeof(spszUserAgent));
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszUserAgent,
              L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              osvi.dwMajorVersion,
              osvi.dwMinorVersion,
              osvi.wServicePackMajor,
              osvi.wServicePackMinor,
              osvi.dwBuildNumber,
              g_clientRevisionNumber,
              pszStringData);
    if ( Error < 0 )
    {
LABEL_72:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
      goto LABEL_73;
    }
    memset(&spszManufacturer, 0, sizeof(spszManufacturer));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &spszManufacturer,
                HKEY_LOCAL_MACHINE,
                L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                L"SystemManufacturer") >= 0 )
    {
      memset(&spszAppModelVersion, 0, sizeof(spszAppModelVersion));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
      spszAppModelVersion._cchStringData = -1LL;
      spszAppModelVersion._cchStringDataCapacity = -1LL;
      Error = UrlEncode(spszManufacturer._pszStringData, &spszAppModelVersion._pszStringData);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &spszUserAgent,
                  spszAppModelVersion._pszStringData);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
    }
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                &spszUserAgent,
                L";");
    memset(&spszProductName, 0, sizeof(spszProductName));
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  &spszProductName,
                  HKEY_LOCAL_MACHINE,
                  L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  L"SystemProductName") >= 0 )
      {
        memset(&spszAppModelVersion, 0, sizeof(spszAppModelVersion));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
        spszAppModelVersion._cchStringData = -1LL;
        spszAppModelVersion._cchStringDataCapacity = -1LL;
        Error = UrlEncode(spszProductName._pszStringData, &spszAppModelVersion._pszStringData);
        if ( Error >= 0 )
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    &spszUserAgent,
                    spszAppModelVersion._pszStringData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
      }
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &spszUserAgent,
                  L";");
        if ( Error >= 0 )
        {
          v18 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    &spszUserAgent,
                    c_pszFormFactor[v18]);
          if ( Error >= 0 )
          {
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                      &spszUserAgent,
                      L";");
            if ( Error >= 0 )
            {
              if ( (int)GetAppModelVersion(&appModelVersion) >= 0 )
              {
                memset(&spszAppModelVersion, 0, sizeof(spszAppModelVersion));
                LODWORD(v23) = WORD1(appModelVersion);
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          &spszAppModelVersion,
                          L"%hu.%hu.%hu",
                          HIWORD(appModelVersion),
                          WORD2(appModelVersion),
                          v23);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            &spszUserAgent,
                            spszAppModelVersion._pszStringData);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
              }
              if ( Error >= 0 )
              {
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          &spszUserAgent,
                          L";");
                if ( Error >= 0 )
                {
                  LODWORD(ucDeviceCount.__vftable) = 0;
                  if ( GetPointerDevices(&ucDeviceCount, 0LL) )
                  {
                    Error = 0;
                    goto LABEL_54;
                  }
                  Error = ResultFromKnownLastError();
                  if ( Error >= 0 )
                  {
LABEL_54:
                    if ( !LODWORD(ucDeviceCount.__vftable) )
                      goto LABEL_68;
                    v19 = 1080LL * LODWORD(ucDeviceCount.__vftable);
                    if ( !is_mul_ok(LODWORD(ucDeviceCount.__vftable), 0x438uLL) )
                      v19 = -1LL;
                    v20 = (Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **)operator new[](v19, &std::nothrow);
                    v21 = v20;
                    if ( !v20 )
                    {
                      Error = -2147024882;
LABEL_67:
                      operator delete(v21);
LABEL_68:
                      if ( Error >= 0 )
                      {
                        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                  &spszUserAgent,
                                  L")");
                        if ( Error >= 0 )
                        {
                          *ppszUserAgentString = spszUserAgent._pszStringData;
                          memset(&spszUserAgent, 0, sizeof(spszUserAgent));
                        }
                      }
                      goto LABEL_71;
                    }
                    if ( GetPointerDevices(&ucDeviceCount, v20) )
                    {
                      Error = 0;
                    }
                    else
                    {
                      Error = ResultFromKnownLastError();
                      if ( Error < 0 )
                        goto LABEL_67;
                    }
                    v22 = 0;
                    if ( LODWORD(ucDeviceCount.__vftable) )
                    {
                      while ( LODWORD(v21[135 * v22 + 2]) != 3 )
                      {
                        if ( ++v22 >= LODWORD(ucDeviceCount.__vftable) )
                          goto LABEL_67;
                      }
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                &spszUserAgent,
                                L"%s;",
                                L"Touch");
                    }
                    goto LABEL_67;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_71:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProductName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszManufacturer);
    goto LABEL_72;
  }
  return result;
}
