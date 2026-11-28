/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804298E0
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804294D0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009D78C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x180429014 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::SendToTarget(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  TraceLoggingHProvider *v9; // rax
  TraceLoggingHProvider v10; // r10
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  const wchar_t *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  WCHAR *v18; // rax
  LPVOID v19; // rax
  TraceLoggingHProvider v20; // r10
  LPCWSTR pwsz; // [rsp+30h] [rbp-59h] BYREF
  __int64 v22; // [rsp+38h] [rbp-51h]
  __int64 v23; // [rsp+40h] [rbp-49h]
  __int64 v24; // [rsp+48h] [rbp-41h] BYREF
  __int64 v25; // [rsp+50h] [rbp-39h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-29h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h]
  __int64 v29; // [rsp+70h] [rbp-19h]
  _BYTE v30[16]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v32[16]; // [rsp+B0h] [rbp+27h] BYREF

  pwsz = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( a3 == 40988 )
  {
    v5 = *a2;
    v25 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v5 + 24))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v25) >= 0 )
    {
      v26 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v25, &v26) >= 0 )
      {
        v6 = v26;
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v24) >= 0 )
        {
          v7 = v24;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
          v22 = -1LL;
          v23 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 0LL, &pwsz) >= 0 )
          {
            v9 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                            v8,
                                            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v9[1] > 5u )
            {
              if ( TlgKeywordOn(v9[1], 0x400000000000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, pwsz);
                TlgWrite(
                  v10,
                  &unk_180569421,
                  (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                  0LL,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)&pszPath);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    }
    v11 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
    v12 = *a2;
    v22 = -1LL;
    v23 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPCWSTR *))(v12 + 40))(a2, 0LL, &pwsz) >= 0 )
    {
      pszPath = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v13 = *a2;
      v28 = -1LL;
      v29 = -1LL;
      if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v13 + 40))(a2, 2147647488LL, &pszPath) >= 0
        && PathIsRootW(pszPath)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (LPVOID *)&pwsz,
                  0xEuLL) >= 0 )
      {
        v14 = (WCHAR *)pwsz;
        v15 = L"External Drive";
        v16 = 15LL;
        do
        {
          v17 = v16 - 1;
          if ( v16 == 1 )
            break;
          if ( !*v15 )
            break;
          *v14++ = *v15++;
          --v16;
        }
        while ( v17 );
        v18 = v14 - 1;
        if ( v16 )
          v18 = v14;
        *v18 = 0;
        v22 = 14LL;
      }
      v19 = wil::details::static_lazy<FileExplorerLogging>::get(
              (__int64)v14,
              (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      if ( **((_DWORD **)v19 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v19 + 1), 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz);
        TlgWrite(v20, &unk_180569421, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
