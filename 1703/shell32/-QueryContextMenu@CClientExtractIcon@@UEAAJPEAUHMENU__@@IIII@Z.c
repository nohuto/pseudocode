/*
 * XREFs of ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180347E60
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030E30 (SHCreateDefaultContextMenu.c)
 *     AssocKeyFromElement @ 0x180048420 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CComObject@VCClientExtractIconCB@@@ATL@@SAJPEAPEAV12@@Z @ 0x180347924 (-CreateInstance@-$CComObject@VCClientExtractIconCB@@@ATL@@SAJPEAPEAV12@@Z.c)
 */

__int64 __fastcall CClientExtractIcon::QueryContextMenu(
        CClientExtractIcon *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  void **v6; // r14
  void *v8; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, CAssocElement **); // rcx
  IContextMenuCB **v13; // rbx
  __int64 v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-19h] BYREF
  IShellFolder *v18; // [rsp+98h] [rbp-11h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-9h] BYREF

  v6 = (void **)((char *)this + 48);
  v8 = (void *)*((_QWORD *)this + 6);
  if ( v8 )
  {
LABEL_12:
    *((_DWORD *)this + 29) = a4;
    return (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v8 + 24LL))(
             v8,
             a2,
             a3,
             a4,
             a5,
             a6 | 2);
  }
  hKey = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))*((_QWORD *)this + 7);
  if ( v12 )
    AssocKeyFromElement(v12, a2, (__int64)&hKey);
  v13 = (IContextMenuCB **)((char *)this + 96);
  if ( !*((_QWORD *)this + 12) )
  {
    if ( (int)ATL::CComObject<CClientExtractIconCB>::CreateInstance((_QWORD *)this + 12) < 0 )
      goto LABEL_9;
    (*v13)[2].lpVtbl = (struct IContextMenuCBVtbl *)((char *)this - 24);
    ((void (__fastcall *)(IContextMenuCB *))(*v13)->lpVtbl->AddRef)(*v13);
  }
  if ( (int)STORAGE_SHGetDesktopFolderWorker(&v18) >= 0 )
  {
    v14 = *((_QWORD *)this + 8);
    pdcm.hwnd = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    v19 = v14;
    pdcm.pcmcb = *v13;
    pdcm.psf = v18;
    pdcm.apidl = (LPCITEMIDLIST *)&v19;
    pdcm.cidl = 1;
    pdcm.cKeys = 1;
    pdcm.aKeys = &hKey;
    SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, v6);
    ((void (__fastcall *)(IShellFolder *))v18->lpVtbl->Release)(v18);
  }
LABEL_9:
  if ( hKey )
    RegCloseKey(hKey);
  v8 = *v6;
  if ( *v6 )
    goto LABEL_12;
  return 2147500037LL;
}
