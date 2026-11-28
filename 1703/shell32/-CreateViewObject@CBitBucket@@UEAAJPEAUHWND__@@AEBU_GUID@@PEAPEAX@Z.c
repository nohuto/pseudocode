/*
 * XREFs of ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180016050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     SHCreateShellFolderView @ 0x1800C0010 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2 @ 0x1801FEC20 (CDefFolderMenu_Create2.c)
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1802BB6C0 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1802BCA70 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803CB400 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803D6F34 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CBitBucket::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT CLSIDKey; // edi
  char *v14; // rbx
  bool v15; // cf
  struct IShellFolderViewCB *v16; // rbx
  void *v17; // rcx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  CIDLDropTarget *v19; // rax
  CIDLDropTarget *v20; // rbx
  HRESULT Instance; // eax
  struct IShellFolderViewCB *v22; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-1h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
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
                 &v22);
    if ( CLSIDKey < 0 )
      return (unsigned int)CLSIDKey;
    memset_0(&pcsfv, 0, sizeof(pcsfv));
    v15 = v14 != 0LL;
    pcsfv.cbSize = 32;
    v16 = v22;
    pcsfv.psfvcb = v22;
    pcsfv.pshf = (IShellFolder *)(this & -(__int64)v15);
    CLSIDKey = SHCreateShellFolderView(&pcsfv, a4);
    v17 = v16;
    lpVtbl = v16->lpVtbl;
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
      v17 = ppv;
      CLSIDKey = Instance;
      lpVtbl = *(struct IShellFolderViewCBVtbl **)ppv;
LABEL_31:
      ((void (__fastcall *)(void *))lpVtbl[2].MessageSFVCB)(v17);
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
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppcm);
    }
  }
  else
  {
    v19 = (CIDLDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0x68, (unsigned __int64)a2);
    v20 = v19;
    if ( v19 )
    {
      *((_QWORD *)v19 + 2) = 0LL;
      *((_QWORD *)v19 + 1) = &CObjectWithSite::`vftable';
      *((_QWORD *)v19 + 5) = 0LL;
      *(_QWORD *)v19 = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
      *((_QWORD *)v19 + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v19 + 10) = &CBitBucketDropTarget::`vftable';
      *((_QWORD *)v19 + 12) = this - 8;
      *((_DWORD *)v19 + 6) = 1;
      *((_QWORD *)v19 + 4) = a2;
      *((_DWORD *)v19 + 22) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(this - 8 + 80));
    }
    else
    {
      v20 = 0LL;
    }
    if ( v20 )
    {
      CLSIDKey = CIDLDropTarget::_Init(v20, *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 80));
      if ( CLSIDKey >= 0 )
        CLSIDKey = QISearch(v20, &stru_180500E10, a3, (void **)a4);
      CBitBucketDropTarget::Release(v20);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CLSIDKey;
}
