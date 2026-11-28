/*
 * XREFs of sub_180125398 @ 0x180125398
 * Callers:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180125AAC (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180125398(_QWORD *a1)
{
  char v2; // si
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // rdi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  CSafeServiceSite *v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-8h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  v2 = 1;
  if ( CoCreateInstance(
         &CLSID_ConnectedAccountServicesFactory,
         0LL,
         1u,
         &GUID_e07a4796_33a3_4b2c_9584_c5411f166a2a,
         (LPVOID *)SecuritySet) < 0 )
    goto LABEL_7;
  v9 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(*a1, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v9) < 0
    || (v3 = *(_QWORD *)SecuritySet,
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7),
        (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, v9, &v7) < 0)
    || (v4 = v7,
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8),
        (*(int (__fastcall **)(__int64, GUID *, CSafeServiceSite **))(*(_QWORD *)v4 + 32LL))(
          v4,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v8) < 0)
    && (v6 = v7,
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8),
        (*(int (__fastcall **)(__int64, GUID *, CSafeServiceSite **))(*(_QWORD *)v6 + 40LL))(
          v6,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v8) < 0) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
LABEL_7:
    v2 = 0;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v2;
}
