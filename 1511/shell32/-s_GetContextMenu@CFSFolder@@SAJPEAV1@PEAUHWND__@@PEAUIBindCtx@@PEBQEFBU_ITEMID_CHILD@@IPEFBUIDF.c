/*
 * XREFs of ?s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CB40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180098460 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z @ 0x18041DB38 (--0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z.c)
 *     ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180425ED8 (-_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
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
  __int64 (__fastcall **v10)(struct CFSFolder *, GUID *, IShellFolder **); // rax
  __int64 (__fastcall *v11)(struct CFSFolder *, GUID *, IShellFolder **); // rbx
  int Assoc; // esi
  CDecryptWrapperMenu *v13; // rax
  CDecryptWrapperMenu *v14; // rdi
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[1184]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v20[264]; // [rsp+540h] [rbp+440h] BYREF

  pdcm.pidlFolder = (LPCITEMIDLIST)*((_QWORD *)a1 + 54);
  pdcm.cidl = a5;
  v10 = *(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, IShellFolder **))a1;
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.psf = 0LL;
  v11 = *v10;
  pdcm.apidl = a4;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  Assoc = v11(a1, &GUID_000214e6_0000_0000_c000_000000000046, &pdcm.psf);
  if ( Assoc >= 0 )
  {
    Assoc = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, IContextMenuCB **))a1)(
              a1,
              &GUID_3409e930_5a39_11d1_83fa_00a0c90dc849,
              &pdcm.pcmcb);
    if ( Assoc < 0 )
    {
LABEL_20:
      ((void (__fastcall *)(IShellFolder *))pdcm.psf->lpVtbl->Release)(pdcm.psf);
      return (unsigned int)Assoc;
    }
    Assoc = CFSFolder::_GetAssoc(
              (enum _PROGRESS_INVOKE_SETTING *)a1,
              (const struct _ITEMID_CHILD *)*a4,
              a6,
              4u,
              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
              (__int64)&pdcm.punkAssociationInfo);
    if ( Assoc < 0 )
    {
LABEL_19:
      ((void (__fastcall *)(IContextMenuCB *))pdcm.pcmcb->lpVtbl->Release)(pdcm.pcmcb);
      goto LABEL_20;
    }
    Assoc = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
    if ( Assoc < 0 )
    {
LABEL_18:
      ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
      goto LABEL_19;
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
LABEL_17:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
        goto LABEL_18;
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
          v13 = (CDecryptWrapperMenu *)DirectUI::HAllocAndZero((DirectUI *)0x290);
          if ( v13 )
            v14 = CDecryptWrapperMenu::CDecryptWrapperMenu(v13, (char *)v20, (struct IUnknown *)ppv);
          else
            v14 = 0LL;
          if ( v14 )
          {
            Assoc = (**(__int64 (__fastcall ***)(CDecryptWrapperMenu *, const struct _GUID *, void **))v14)(v14, a7, a8);
            (*(void (__fastcall **)(CDecryptWrapperMenu *))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
      else
      {
        Assoc = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a7, a8);
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)Assoc;
}
