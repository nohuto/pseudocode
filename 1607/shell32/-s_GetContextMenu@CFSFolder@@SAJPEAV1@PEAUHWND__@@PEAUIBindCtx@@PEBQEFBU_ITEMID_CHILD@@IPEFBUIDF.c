/*
 * XREFs of ?s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180191A30
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18007FB60 (SHCreateDefaultContextMenu.c)
 *     ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180173E38 (-_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180174738 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z @ 0x180438EE4 (--0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CFSFolder::s_GetContextMenu(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        LPCITEMIDLIST *a4,
        UINT a5,
        const struct IDFOLDER *a6,
        const struct _GUID *a7,
        void **a8)
{
  const ITEMIDLIST *v8; // rax
  __int64 (__fastcall **v11)(struct CFSFolder *, GUID *, IShellFolder **); // rax
  int Assoc; // ebx
  CDecryptWrapperMenu *v14; // rax
  CDecryptWrapperMenu *v15; // rdi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[1184]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v20[264]; // [rsp+530h] [rbp+430h] BYREF

  v8 = (const ITEMIDLIST *)*((_QWORD *)a1 + 54);
  pdcm.pcmcb = 0LL;
  pdcm.psf = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  pdcm.pidlFolder = v8;
  pdcm.cidl = a5;
  v11 = *(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, IShellFolder **))a1;
  pdcm.hwnd = a2;
  pdcm.apidl = a4;
  Assoc = (*v11)(a1, &GUID_000214e6_0000_0000_c000_000000000046, &pdcm.psf);
  if ( Assoc >= 0 )
  {
    Assoc = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, IContextMenuCB **))a1)(
              a1,
              &GUID_3409e930_5a39_11d1_83fa_00a0c90dc849,
              &pdcm.pcmcb);
    if ( Assoc < 0 )
    {
LABEL_12:
      ((void (__fastcall *)(IShellFolder *))pdcm.psf->lpVtbl->Release)(pdcm.psf);
      return (unsigned int)Assoc;
    }
    Assoc = CFSFolder::_GetAssoc(
              a1,
              (const struct _ITEMID_CHILD *)*a4,
              a6,
              4u,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&pdcm.punkAssociationInfo);
    if ( Assoc < 0 )
    {
LABEL_11:
      ((void (__fastcall *)(IContextMenuCB *))pdcm.pcmcb->lpVtbl->Release)(pdcm.pcmcb);
      goto LABEL_12;
    }
    Assoc = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
    if ( Assoc < 0 )
    {
LABEL_10:
      ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
      goto LABEL_11;
    }
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v19, a1, (const struct _ITEMIDLIST_RELATIVE *)*a4, a6);
    if ( CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v19) )
    {
      Assoc = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                ppv,
                &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
                &v17);
      if ( Assoc < 0 )
      {
LABEL_9:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
        goto LABEL_10;
      }
      Assoc = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, 64LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( Assoc >= 0 )
    {
      if ( (*((_WORD *)a6 + 6) & 0x4010) == 0x4000 )
      {
        Assoc = (*(__int64 (__fastcall **)(char *, LPCITEMIDLIST, unsigned __int16 *, __int64))(*((_QWORD *)a1 + 39)
                                                                                              + 72LL))(
                  (char *)a1 + 312,
                  *a4,
                  v20,
                  260LL);
        if ( Assoc >= 0 )
        {
          Assoc = -2147024882;
          v14 = (CDecryptWrapperMenu *)operator new(0x290uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          if ( v14 )
            v15 = CDecryptWrapperMenu::CDecryptWrapperMenu(v14, v20, (struct IContextMenu *)ppv);
          else
            v15 = 0LL;
          if ( v15 )
          {
            Assoc = (**(__int64 (__fastcall ***)(CDecryptWrapperMenu *, const struct _GUID *, void **))v15)(v15, a7, a8);
            (*(void (__fastcall **)(CDecryptWrapperMenu *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      else
      {
        Assoc = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a7, a8);
      }
    }
    goto LABEL_9;
  }
  return (unsigned int)Assoc;
}
