/*
 * XREFs of ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017B760
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CMyDocsFolderLinkResolver@@UEAAKXZ @ 0x1802E0D20 (-Release@CMyDocsFolderLinkResolver@@UEAAKXZ.c)
 *     ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802E0DD8 (-_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x1802E0F18 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::CreateViewObject(CMyDocsFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  _DWORD *v9; // rdi
  HRESULT Folder; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  CMyDocsFolder *v13; // rcx
  __int64 v14; // rax
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IResolveShellLink.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IResolveShellLink.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IResolveShellLink.Data4;
  if ( v6 )
  {
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellLinkA.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellLinkA.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellLinkA.Data4;
    if ( !v11 )
      goto LABEL_24;
    v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
      v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
    if ( v12 )
    {
      Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
      if ( Folder >= 0 )
      {
        if ( a2 )
        {
          v14 = *(_QWORD *)&IID_IShellView.Data1 - *(_QWORD *)&a3->Data1;
          if ( *(_QWORD *)&IID_IShellView.Data1 == *(_QWORD *)&a3->Data1 )
            v14 = *(_QWORD *)IID_IShellView.Data4 - *(_QWORD *)a3->Data4;
          if ( !v14 )
            Folder = CMyDocsFolder::_ConfirmMyDocsPath(v13, a2);
        }
        if ( Folder >= 0 )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, void **))(**((_QWORD **)this + 4) + 64LL))(
                                 *((_QWORD *)this + 4),
                                 a2,
                                 a3,
                                 a4);
      }
    }
    else
    {
LABEL_24:
      Folder = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0LL, &ppidl);
      if ( Folder >= 0 )
      {
        Folder = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
        if ( Folder >= 0 )
        {
          Folder = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
          if ( Folder >= 0 )
            Folder = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))ppv)(ppv, a3, a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  else
  {
    v9 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v9 )
    {
      v9[2] = 1;
      *(_QWORD *)v9 = &CMyDocsFolderLinkResolver::`vftable';
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      Folder = QISearch(v9, &stru_1805006A0, a3, a4);
      CMyDocsFolderLinkResolver::Release((CMyDocsFolderLinkResolver *)v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Folder;
}
