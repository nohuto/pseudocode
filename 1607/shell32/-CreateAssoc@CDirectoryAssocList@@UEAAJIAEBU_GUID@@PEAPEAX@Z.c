/*
 * XREFs of ?CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180176740
 * Callers:
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D53A0 (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025BEA0 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 */

__int64 __fastcall CDirectoryAssocList::CreateAssoc(
        CDirectoryAssocList *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  int v8; // edx
  int v9; // edx
  const unsigned __int16 *v10; // rdx
  bool v11; // zf
  GUID *v12; // rcx
  void *v14; // rcx
  void *v15; // [rsp+20h] [rbp-20h] BYREF
  void *v16; // [rsp+28h] [rbp-18h] BYREF

  v7 = -2147467259;
  if ( !a2 )
  {
    v10 = (const unsigned __int16 *)((char *)this + 80);
    v11 = *((_WORD *)this + 40) == 123;
    v12 = &CLSID_AssocClsidElement;
    if ( !v11 )
      v12 = &CLSID_AssocFixedProgidElement;
    return (unsigned int)AssocElemCreateForClass(v12, v10, a3, a4);
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v10 = L"Folder";
    v12 = &CLSID_AssocFolderElement;
    return (unsigned int)AssocElemCreateForClass(v12, v10, a3, a4);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( !(unsigned int)IsAppCompatModeEnabled(1LL) )
    {
      v7 = AssocElemCreateForClass(
             &CLSID_AssocShellElement,
             L"AllFilesystemObjects",
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v15);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v15)(v15, a3, a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      return (unsigned int)v7;
    }
    return (unsigned int)-2147023741;
  }
  if ( v9 != 1 )
    return (unsigned int)v7;
  if ( !*((_BYTE *)this + 600) )
    return (unsigned int)-2147023741;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v7 = AssocElemCreateForClass(
         &CLSID_AssocSyncRootShellElement,
         L"AllSyncRootObjects",
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v16);
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v16, &v15);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v15 + 32LL))(v15, (char *)this + 604);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v16)(v16, a3, a4);
    }
    v14 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v7;
}
