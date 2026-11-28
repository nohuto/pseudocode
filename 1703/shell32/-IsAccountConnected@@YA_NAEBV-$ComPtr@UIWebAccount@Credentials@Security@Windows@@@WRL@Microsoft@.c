/*
 * XREFs of ?IsAccountConnected@@YA_NAEBV?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@@Z @ 0x1800BCE60
 * Callers:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180093778 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IsAccountConnected(_QWORD *a1)
{
  char v2; // di
  LPVOID v3; // rbx
  __int64 v4; // rbx
  __int64 v6; // rbx
  CSafeServiceSite *v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = 1;
  if ( CoCreateInstance(
         &CLSID_ConnectedAccountServicesFactory,
         0LL,
         1u,
         &GUID_e07a4796_33a3_4b2c_9584_c5411f166a2a,
         &ppv) < 0 )
    goto LABEL_7;
  v9 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(*a1, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v9) < 0
    || (v3 = ppv,
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8),
        (*(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, v9, &v8) < 0)
    || (v4 = v8,
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7),
        (*(int (__fastcall **)(__int64, GUID *, CSafeServiceSite **))(*(_QWORD *)v4 + 32LL))(
          v4,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v7) < 0)
    && (v6 = v8,
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7),
        (*(int (__fastcall **)(__int64, GUID *, CSafeServiceSite **))(*(_QWORD *)v6 + 40LL))(
          v6,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v7) < 0) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
LABEL_7:
    v2 = 0;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v2;
}
