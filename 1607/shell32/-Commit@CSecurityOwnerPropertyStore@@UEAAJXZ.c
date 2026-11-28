/*
 * XREFs of ?Commit@CSecurityOwnerPropertyStore@@UEAAJXZ @ 0x1804A4430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x180367AC0 (-PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::Commit(CSecurityOwnerPropertyStore *this)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned int LastError; // ebx
  HRESULT v6; // eax
  void *v7; // rbx
  __int64 v8; // rdi
  void **v9; // rax
  int StringElemCast; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  DWORD FileAttributesW; // eax
  const char *v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int16 *v19; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR lpFileName; // [rsp+38h] [rbp-28h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-20h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-18h] BYREF
  DWORD dwFileAttributes; // [rsp+50h] [rbp-10h]
  _BYTE v24[4]; // [rsp+54h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*((_BYTE *)this + 72) )
    return 0LL;
  v3 = *((_QWORD *)this + 4);
  psfParent = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&psfParent);
  v4 = (*(__int64 (__fastcall **)(__int64, GUID *, IShellFolder **))(*(_QWORD *)v3 + 32LL))(
         v3,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &psfParent);
  LastError = v4;
  if ( v4 >= 0 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
    v6 = SHCreateItemWithParent(
           0LL,
           psfParent,
           *((LPCITEMIDLIST *)this + 5),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppvItem);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x603,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
        (const char *)(unsigned int)v6);
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
      goto LABEL_35;
    }
    v7 = ppvItem;
    lpFileName = 0LL;
    v8 = *(_QWORD *)ppvItem;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpFileName);
    StringElemCast = (*(__int64 (__fastcall **)(void *, __int64, void **))(v8 + 40))(v7, 2147844096LL, v9);
    LastError = StringElemCast;
    if ( StringElemCast < 0 )
    {
      v12 = 1541LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
        (const char *)(unsigned int)StringElemCast);
      goto LABEL_32;
    }
    v19 = 0LL;
    if ( *((_WORD *)this + 24) )
    {
      StringElemCast = PropVariantGetStringElemCast((const struct tagPROPVARIANT *)this + 2, v11, &v19);
      LastError = StringElemCast;
      if ( StringElemCast < 0 )
      {
        v12 = 1547LL;
        goto LABEL_12;
      }
    }
    FileAttributesW = GetFileAttributesW(lpFileName);
    dwFileAttributes = FileAttributesW;
    if ( FileAttributesW == -1 )
    {
      v15 = 1552LL;
LABEL_18:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v15,
                    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
                    v14);
LABEL_32:
      if ( lpFileName )
        CoTaskMemFree((LPVOID)lpFileName);
      goto LABEL_34;
    }
    if ( (FileAttributesW & 1) != 0 && !SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
    {
      v15 = 1555LL;
      goto LABEL_18;
    }
    if ( v19 && *v19 )
    {
      if ( !(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
              ppvItem,
              0x2000LL,
              v24) )
      {
        v16 = EfsClientDecryptFile(lpFileName, 0LL);
        if ( v16 )
        {
          v17 = 1572LL;
LABEL_28:
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)v17,
                        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
                        (const char *)v16);
          goto LABEL_30;
        }
      }
      v18 = ProtectFileToIdentity(lpFileName, v19, 1LL);
      LastError = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x626,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_30;
      }
    }
    else
    {
      v16 = EfsClientDecryptFile(lpFileName, 0LL);
      if ( v16 )
      {
        v17 = 1578LL;
        goto LABEL_28;
      }
    }
    LastError = 0;
LABEL_30:
    if ( (dwFileAttributes & 1) != 0 )
      SetFileAttributesW(lpFileName, dwFileAttributes);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x601,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
    (const char *)(unsigned int)v4);
LABEL_35:
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&psfParent);
  return LastError;
}
