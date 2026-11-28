/*
 * XREFs of ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180041320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180154300 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CDefFolderMenu_Create2 @ 0x180252C80 (CDefFolderMenu_Create2.c)
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1802E7434 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1802E89C0 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18043F784 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBitBucket::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT CLSIDKey; // esi
  char *v14; // rbx
  IShellFolder *v15; // rax
  void *v16; // rdi
  HRESULT Instance; // eax
  CIDLDropTarget *v18; // rax
  CIDLDropTarget *v19; // rbx
  struct IShellFolderViewCB *v20; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  void *ppv; // [rsp+78h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+7h] BYREF
  IContextMenu *ppcm; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v6 )
  {
    v14 = (char *)(this - 8);
    CLSIDKey = Create_CBitBucketViewCB(
                 (struct CBitBucket *)(this - 8),
                 *(struct IRecycleBinManager **)(this + 136),
                 &v20);
    if ( CLSIDKey < 0 )
      return (unsigned int)CLSIDKey;
    memset_0(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v15 = (IShellFolder *)(this & -(__int64)(v14 != 0LL));
    v16 = v20;
    pcsfv.psfvcb = v20;
    pcsfv.pshf = v15;
    Instance = SHCreateShellFolderView(&pcsfv, a4);
    goto LABEL_31;
  }
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      if ( v11 )
      {
        *a4 = 0LL;
        return (unsigned int)-2147467262;
      }
      CLSIDKey = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(this + 80), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( CLSIDKey < 0 )
        return (unsigned int)CLSIDKey;
      Instance = CFSTransfer::s_CreateInstance((struct IShellItem *)ppv, a2, 0LL, a3, (void **)a4);
      v16 = ppv;
LABEL_31:
      CLSIDKey = Instance;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      return (unsigned int)CLSIDKey;
    }
    CLSIDKey = SHRegGetCLSIDKey(&CLSID_RecycleBin, 0LL, 0LL, 0LL, 9, &hKey);
    if ( CLSIDKey >= 0 )
    {
      ppcm = 0LL;
      CLSIDKey = CDefFolderMenu_Create2(
                   0LL,
                   a2,
                   0,
                   0LL,
                   (IShellFolder *)(this & -(__int64)(this != 8)),
                   CBitBucket::_BackgroundMenuCallBack,
                   1u,
                   &hKey,
                   &ppcm);
      if ( CLSIDKey >= 0 )
        CLSIDKey = ((__int64 (__fastcall *)(IContextMenu *, struct _GUID *, IShellView **))ppcm->lpVtbl->QueryInterface)(
                     ppcm,
                     a3,
                     a4);
      RegCloseKey(hKey);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppcm);
    }
  }
  else
  {
    v18 = (CIDLDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0x68, (unsigned __int64)a2);
    v19 = v18;
    if ( v18 )
    {
      *((_QWORD *)v18 + 2) = 0LL;
      *((_QWORD *)v18 + 1) = &CObjectWithSite::`vftable';
      *((_QWORD *)v18 + 5) = 0LL;
      *(_QWORD *)v18 = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
      *((_QWORD *)v18 + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v18 + 10) = &CBitBucketDropTarget::`vftable';
      *((_QWORD *)v18 + 12) = this - 8;
      *((_DWORD *)v18 + 6) = 1;
      *((_QWORD *)v18 + 4) = a2;
      *((_DWORD *)v18 + 22) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(this - 8 + 80));
    }
    else
    {
      v19 = 0LL;
    }
    if ( v19 )
    {
      CLSIDKey = CIDLDropTarget::_Init(v19, *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 80));
      if ( CLSIDKey >= 0 )
        CLSIDKey = QISearch(v19, &stru_180622540, a3, (void **)a4);
      CBitBucketDropTarget::Release(v19);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CLSIDKey;
}
