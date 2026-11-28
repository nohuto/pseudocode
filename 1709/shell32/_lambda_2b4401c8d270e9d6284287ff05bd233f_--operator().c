/*
 * XREFs of _lambda_2b4401c8d270e9d6284287ff05bd233f_::operator() @ 0x1803E0AC8
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1803E0FB0 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2b4401c8d270e9d6284287ff05bd233f_::operator()(HDSA **a1)
{
  HRESULT Instance; // eax
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int v9; // eax
  LPOLESTR v10; // rdi
  unsigned int v11; // edi
  HRESULT v12; // eax
  __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v23; // [rsp+40h] [rbp-C0h]
  void *v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  void *lpMem; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID ppv[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 pitem[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v34[64]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35[6]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, ppv);
  v3 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB1,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_32;
  }
  v4 = ppv[0];
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v30);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 180LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_31;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v26);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 183LL;
    goto LABEL_7;
  }
  v7 = 0;
  if ( !v26 )
  {
LABEL_30:
    v3 = 0;
    goto LABEL_31;
  }
  while ( 1 )
  {
    v8 = v30;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v29);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           v7,
           &GUID_24095e21_ac0c_4054_8082_74376aee867d,
           &v29);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xBC,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_50;
    }
    lpMem = 0LL;
    lpsz = 0LL;
    v23 = 1;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPOLESTR *))(*(_QWORD *)v29 + 288LL))(v29, &v25, &lpsz);
    if ( v23 )
    {
      v10 = lpsz;
      if ( lpsz != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v10;
      }
    }
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC0,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_48;
    }
    v11 = 0;
    if ( v25 )
      break;
LABEL_29:
    CZeroInitNew::operator delete(lpMem);
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v29);
    if ( ++v7 >= v26 )
      goto LABEL_30;
  }
  while ( 1 )
  {
    memset_0(pitem, 0, 0xC0uLL);
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    v12 = SHCoCreateInstance(0LL, &CLSID_StateRepoDrivenCommand, 0LL, &GUID_faafa504_848c_404d_a674_6b936bddc50d, &v24);
    v3 = v12;
    if ( v12 < 0 )
    {
      v21 = 198LL;
      goto LABEL_45;
    }
    v13 = 16LL * v11;
    v12 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)v24 + 24LL))(
            v24,
            &CLSID_AssocSyncRootShellElement,
            (char *)lpMem + v13);
    v3 = v12;
    if ( v12 < 0 )
    {
      v21 = 199LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_46;
    }
    pv = 0LL;
    lpsz = 0LL;
    v23 = 1;
    v3 = StringFromCLSID((const IID *const)((char *)lpMem + v13), &lpsz);
    if ( v23 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        lpsz);
    if ( v3 < 0 )
    {
      v19 = (unsigned int)v3;
      v20 = 202LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)v19);
      goto LABEL_41;
    }
    v14 = StringCchCopyW((char *)v34, 64LL, (char *)pv);
    v3 = v14;
    if ( v14 < 0 )
    {
      v19 = (unsigned int)v14;
      v20 = 203LL;
      goto LABEL_40;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v15 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v24)(
            v24,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v27);
    v3 = v15;
    if ( v15 < 0 )
      break;
    v15 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v27 + 32LL))(
            v27,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v3 = v15;
    if ( v15 < 0 )
    {
      v18 = 207LL;
      goto LABEL_36;
    }
    v16 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v24)(
            v24,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            v35);
    v3 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD4,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v16);
      SafeRelease<IUpdatableItemSet>(pitem);
      goto LABEL_37;
    }
    if ( DSA_InsertItem(**a1, 0x7FFFFFFF, pitem) < 0 )
    {
      SafeRelease<IUpdatableItemSet>(v35);
      SafeRelease<IUpdatableItemSet>(pitem);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    if ( ++v11 >= v25 )
      goto LABEL_29;
  }
  v18 = 206LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v18,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)(unsigned int)v15);
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
LABEL_41:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_46:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
LABEL_48:
  CZeroInitNew::operator delete(lpMem);
LABEL_50:
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v29);
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
LABEL_32:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v3;
}
