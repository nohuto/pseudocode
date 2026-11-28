/*
 * XREFs of _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::operator() @ 0x180460B74
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180461360 (-Run@-$CTaskWrapper@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007F95C (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_7bf29596f9645d0911dd60e2d8c4e05c_::operator()(__int64 a1)
{
  void *v2; // rbx
  int v3; // eax
  void *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  void *v9; // [rsp+58h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v9);
  if ( (int)CSyncRootManager_CreateInstance(&GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226, &v9) >= 0 )
  {
    v8 = 0LL;
    v2 = v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 48LL))(
           v2,
           *(_QWORD *)a1,
           &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
           &v8);
    if ( v3 >= 0 )
      goto LABEL_6;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v4 = v9;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 48LL))(
             v4,
             *(_QWORD *)(a1 + 32),
             &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
             &v8);
    }
    if ( v3 >= 0 )
    {
LABEL_6:
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
             v8,
             &GUID_92aa9ac8_ea08_4331_a3c4_0e46890f7cfd,
             &v10);
      v6 = *(_QWORD *)(a1 + 64);
      if ( v5 < 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 104LL))(
          v8,
          v6,
          *(unsigned int *)(a1 + 88),
          *(_QWORD *)(a1 + 80));
      else
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(
          v10,
          v6,
          *(_QWORD *)(a1 + 72),
          *(unsigned int *)(a1 + 88),
          *(_QWORD *)(a1 + 80),
          *(_QWORD *)(a1 + 120),
          *(_DWORD *)(a1 + 168),
          *(_QWORD *)(a1 + 160));
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  return Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v9);
}
