/*
 * XREFs of ?_GetStorageProviderFileIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderFileIdentifier(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v20[528]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v5 = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, _BYTE *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
         (char *)a1 + 312,
         a2,
         v20,
         260LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    v7 = SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A56,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      return v6;
    }
    v18 = 0LL;
    v8 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    v9 = (*(__int64 (__fastcall **)(void *, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v8 + 48LL))(
           v8,
           v20,
           &GUID_162c6fb5_44d3_435b_903d_e613fa093fb5,
           &v18);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A59,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
        (const char *)(unsigned int)v9);
LABEL_17:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      goto LABEL_18;
    }
    v17 = 0LL;
    v10 = v18;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, v20, &v17);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A5C,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
        (const char *)(unsigned int)v11);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      goto LABEL_17;
    }
    v16 = 0LL;
    v12 = v17;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v13 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64, __int64 *))(*(_QWORD *)v12 + 24LL))(
            v12,
            &PKEY_StorageProviderFileIdentifier,
            1LL,
            &v16);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, struct tagPROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
              v16,
              &PKEY_StorageProviderFileIdentifier,
              a4);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v6 = 0;
        goto LABEL_15;
      }
      v14 = 6752LL;
    }
    else
    {
      v14 = 6751LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
      (const char *)(unsigned int)v13);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A53,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
