/*
 * XREFs of ?Commit@CSecurityOwnerPropertyStore@@UEAAJXZ @ 0x18049BCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1803F6F14 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x1805601AC (-PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::Commit(CSecurityOwnerPropertyStore *this)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int LastErrorPreRelease; // ebx
  HRESULT v6; // eax
  __int64 *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi
  int StringElemCast; // eax
  unsigned int v11; // edx
  __int64 v12; // rdx
  DWORD FileAttributesW; // eax
  const char *v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int16 *v19; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR lpFileName; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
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
  LastErrorPreRelease = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
    v6 = SHCreateItemWithParent(
           0LL,
           psfParent,
           *((LPCITEMIDLIST *)this + 5),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)SecuritySet);
    LastErrorPreRelease = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x61E,
        (__int64)"shell\\shell32\\filefolderprop.cpp",
        (const char *)(unsigned int)v6);
LABEL_34:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
      goto LABEL_35;
    }
    v7 = *(__int64 **)SecuritySet;
    lpFileName = 0LL;
    v8 = **(_QWORD **)SecuritySet;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpFileName);
    StringElemCast = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v8 + 40))(v7, 2147844096LL, v9);
    LastErrorPreRelease = StringElemCast;
    if ( StringElemCast < 0 )
    {
      v12 = 1568LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\filefolderprop.cpp",
        (const char *)(unsigned int)StringElemCast);
      goto LABEL_32;
    }
    v19 = 0LL;
    if ( *((_WORD *)this + 24) )
    {
      StringElemCast = PropVariantGetStringElemCast(
                         (const struct tagPROPVARIANT *)this + 2,
                         v11,
                         (const unsigned __int16 **)&v19);
      LastErrorPreRelease = StringElemCast;
      if ( StringElemCast < 0 )
      {
        v12 = 1574LL;
        goto LABEL_12;
      }
    }
    FileAttributesW = GetFileAttributesW(lpFileName);
    dwFileAttributes = FileAttributesW;
    if ( FileAttributesW == -1 )
    {
      v15 = 1579LL;
LABEL_18:
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)v15,
                              (__int64)"shell\\shell32\\filefolderprop.cpp",
                              v14);
LABEL_32:
      if ( lpFileName )
        CoTaskMemFree((LPVOID)lpFileName);
      goto LABEL_34;
    }
    if ( (FileAttributesW & 1) != 0 && !SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
    {
      v15 = 1582LL;
      goto LABEL_18;
    }
    if ( v19 && *v19 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)SecuritySet + 48LL))(
              *(_QWORD *)SecuritySet,
              0x2000LL,
              v24) )
      {
        v16 = EfsClientDecryptFile(lpFileName, 0LL);
        if ( v16 )
        {
          v17 = 1599LL;
LABEL_28:
          LastErrorPreRelease = wil::details::in1diag3::Return_Win32PreRelease(
                                  retaddr,
                                  v17,
                                  (__int64)"shell\\shell32\\filefolderprop.cpp",
                                  (const char *)v16);
          goto LABEL_30;
        }
      }
      v18 = ProtectFileToIdentity(lpFileName, v19, 1LL);
      LastErrorPreRelease = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x641,
          (__int64)"shell\\shell32\\filefolderprop.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_30;
      }
    }
    else
    {
      v16 = EfsClientDecryptFile(lpFileName, 0LL);
      if ( v16 )
      {
        v17 = 1605LL;
        goto LABEL_28;
      }
    }
    LastErrorPreRelease = 0;
LABEL_30:
    if ( (dwFileAttributes & 1) != 0 )
      SetFileAttributesW(lpFileName, dwFileAttributes);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x61C,
    (__int64)"shell\\shell32\\filefolderprop.cpp",
    (const char *)(unsigned int)v4);
LABEL_35:
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&psfParent);
  return LastErrorPreRelease;
}
