/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804B2ED0
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B2950 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::SendToTarget(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  struct FileExplorerLogging *v7; // rax
  TraceLoggingHProvider v8; // r10
  struct FileExplorerLogging *v9; // rax
  TraceLoggingHProvider v10; // r10
  __int64 v11; // [rsp+30h] [rbp-19h] BYREF
  __int64 v12; // [rsp+38h] [rbp-11h] BYREF
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  LPCWSTR pwsz; // [rsp+48h] [rbp-1h] BYREF
  __int64 v15; // [rsp+50h] [rbp+7h]
  __int64 v16; // [rsp+58h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp+37h] BYREF

  pwsz = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a3 == 40988 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v13) >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      if ( (**v13)(v13, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &v12) >= 0 )
      {
        v11 = 0LL;
        v5 = v12;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v11) >= 0 )
        {
          v6 = v11;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
          v15 = -1LL;
          v16 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &pwsz) >= 0 )
          {
            v7 = FileExplorerLogging::Instance();
            if ( **((_DWORD **)v7 + 1) > 5u )
            {
              if ( TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, pwsz);
                TlgWrite(
                  v8,
                  &unk_18063333E,
                  (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                  0LL,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
    v15 = -1LL;
    v16 = -1LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pwsz) >= 0 )
    {
      v9 = FileExplorerLogging::Instance();
      if ( **((_DWORD **)v9 + 1) > 5u )
      {
        if ( TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, pwsz);
          TlgWrite(v10, &unk_18063333E, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
