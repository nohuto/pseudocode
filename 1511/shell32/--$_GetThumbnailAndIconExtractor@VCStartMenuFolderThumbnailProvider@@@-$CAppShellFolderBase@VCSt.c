/*
 * XREFs of ??$_GetThumbnailAndIconExtractor@VCStartMenuFolderThumbnailProvider@@@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A40F8
 * Callers:
 *     ?GetUIObjectOf@CStartMenuFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180217310 (-GetUIObjectOf@CStartMenuFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX.c)
 *     ?GetThumbnailHandler@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A53A0 (-GetThumbnailHandler@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CStartMenuFolderThumbnailProvider@@QEAA@XZ @ 0x1805A42A4 (--0CStartMenuFolderThumbnailProvider@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderThumbnailProvider@@@Z @ 0x1805A45B8 (-Attach@-$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderTh.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetThumbnailAndIconExtractor<CStartMenuFolderThumbnailProvider>(
        __int64 a1,
        IShellFolder *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        _QWORD *a5)
{
  char *v5; // rbx
  char *v9; // rax
  CStartMenuFolderThumbnailProvider *v10; // rax
  HRESULT v11; // edi
  char *v13; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  *a5 = 0LL;
  v9 = (char *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v9;
  if ( v9 )
  {
    v10 = CStartMenuFolderThumbnailProvider::CStartMenuFolderThumbnailProvider((CStartMenuFolderThumbnailProvider *)v9);
    Microsoft::WRL::ComPtr<CStartMenuFolderThumbnailProvider>::Attach(SecuritySet, v10);
    v13 = 0LL;
    v5 = *(char **)SecuritySet;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>((void **)&v13);
  if ( v5 )
    v5 += 8;
  v13 = v5;
  if ( v5 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
    v11 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)SecuritySet);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *(_QWORD *)SecuritySet, 0LL);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v5)(v5, a4, a5);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v11;
}
