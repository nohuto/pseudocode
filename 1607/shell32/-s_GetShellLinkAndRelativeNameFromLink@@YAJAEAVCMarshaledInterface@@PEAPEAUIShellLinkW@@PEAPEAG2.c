/*
 * XREFs of ?s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18056BC30
 * Callers:
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18056B2EC (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18056B758 (-s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 */

__int64 __fastcall s_GetShellLinkAndRelativeNameFromLink(
        struct CMarshaledInterface *this,
        struct IShellLinkW **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v6; // r14
  unsigned __int16 *v7; // r15
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  void *v13; // rbx
  int v14; // eax
  const WCHAR *FileNameW; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  int v18; // esi
  const WCHAR *v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  int NonFileSystemTargetPathFromLink; // eax
  unsigned __int16 *v23; // rax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  struct IShellLinkW *v27; // [rsp+40h] [rbp-C0h] BYREF
  void *v28; // [rsp+48h] [rbp-B8h] BYREF
  char *v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  LPCWSTR pszPath; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  WCHAR v38[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v27 = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v7 = 0LL;
  v31 = 0LL;
  pszPath = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
  v10 = CMarshaledInterface::_Unmarshal(this, &GUID_0000010b_0000_0000_c000_000000000046, &v28, 0);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = v28;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v33 = -1LL;
    v34 = -1LL;
    v14 = (*(__int64 (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)v13 + 64LL))(v13, &pszPath);
    if ( v14 >= 0 )
    {
      if ( pszPath )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        FileNameW = PathFindFileNameW(pszPath);
        v17 = -1LL;
        do
          ++v17;
        while ( FileNameW[v17] );
        v10 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v29, v16, FileNameW, v17, v25, &v29);
        v11 = v10;
        if ( v10 < 0 )
        {
          v12 = 78LL;
          goto LABEL_23;
        }
        v6 = (unsigned __int16 *)v29;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v10 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellLinkW **))v28)(
            v28,
            &GUID_000214f9_0000_0000_c000_000000000046,
            &v27);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 80LL;
      goto LABEL_23;
    }
    LODWORD(v25) = 4;
    v18 = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, _QWORD))v27->lpVtbl->GetPath)(
            v27,
            v38,
            260LL,
            0LL);
    if ( !v6 || !*v6 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      v19 = PathFindFileNameW(v38);
      v21 = -1LL;
      do
        ++v21;
      while ( v19[v21] );
      v10 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v29, v20, v19, v21, v25, &v29);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 86LL;
        goto LABEL_23;
      }
      v6 = (unsigned __int16 *)v29;
    }
    if ( !v18 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v35,
              (__int64)v38,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 91LL;
        goto LABEL_23;
      }
      goto LABEL_27;
    }
    if ( v18 == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      v36 = -1LL;
      v37 = -1LL;
      NonFileSystemTargetPathFromLink = s_GetNonFileSystemTargetPathFromLink(v27, (char **)&v35);
      v18 = NonFileSystemTargetPathFromLink;
      if ( NonFileSystemTargetPathFromLink >= 0 )
      {
LABEL_27:
        v7 = v35;
LABEL_29:
        *a2 = v27;
        v23 = (unsigned __int16 *)pszPath;
        *a3 = v6;
        *a4 = v23;
        v27 = 0LL;
        v29 = 0LL;
        v31 = 0LL;
        *a5 = v7;
        v30 = 0LL;
        pszPath = 0LL;
        v34 = 0LL;
        v33 = 0LL;
        v35 = 0LL;
        v37 = 0LL;
        v36 = 0LL;
        goto LABEL_30;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)NonFileSystemTargetPathFromLink);
    }
    else if ( v18 >= 0 )
    {
      goto LABEL_29;
    }
LABEL_30:
    v11 = v18;
    goto LABEL_31;
  }
  v12 = 74LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  return v11;
}
