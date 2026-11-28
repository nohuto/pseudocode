/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18042CC60
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18042C7B0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042C224 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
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
  __int64 v12; // rcx
  TraceLoggingHProvider *v13; // rax
  TraceLoggingHProvider v14; // r10
  __int64 v15; // [rsp+30h] [rbp-19h] BYREF
  __int64 v16; // [rsp+38h] [rbp-11h] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-9h] BYREF
  __int64 v18; // [rsp+48h] [rbp-1h]
  __int64 v19; // [rsp+50h] [rbp+7h]
  __int64 v20; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp+37h] BYREF

  pwsz = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( a3 == 40988 )
  {
    v5 = *a2;
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v5 + 24))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v16) >= 0 )
    {
      v20 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v16, &v20) >= 0 )
      {
        v15 = 0LL;
        v6 = v20;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v15) >= 0 )
        {
          v7 = v15;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
          v18 = -1LL;
          v19 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 0LL, &pwsz) >= 0 )
          {
            v9 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                            v8,
                                            lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v9[1] > 5u )
            {
              if ( TlgKeywordOn(v9[1], 0x400000000000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
                TlgWrite(
                  v10,
                  &unk_18056901D,
                  (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                  0LL,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
    v18 = -1LL;
    v19 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPCWSTR *))(*a2 + 40))(a2, 0LL, &pwsz) >= 0 )
    {
      v13 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                       v12,
                                       lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      if ( *(_DWORD *)v13[1] > 5u )
      {
        if ( TlgKeywordOn(v13[1], 0x400000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
          TlgWrite(v14, &unk_18056901D, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
