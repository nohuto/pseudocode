/*
 * XREFs of ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803FA274
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803FA0D0 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x1802BA9B8 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803F9EC8 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 */

__int64 __fastcall CFolderThumbnail::_GetItemsToExtractByEnumerating(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        unsigned int a3,
        HDPA *a4)
{
  int v7; // esi
  HRESULT (__stdcall *QueryInterface)(IShellFolder *, const IID *const, void **); // rax
  int v10; // edi
  LPVOID v11; // rbx
  unsigned int v12; // eax
  int v13; // ebx
  int v14; // eax
  int v16; // [rsp+40h] [rbp-49h]
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  __int64 v18; // [rsp+50h] [rbp-39h] BYREF
  __int64 v19; // [rsp+58h] [rbp-31h] BYREF
  __int64 v20; // [rsp+60h] [rbp-29h] BYREF
  __int64 v21; // [rsp+68h] [rbp-21h] BYREF
  __int64 v22; // [rsp+70h] [rbp-19h] BYREF
  PROPERTYKEY v23; // [rsp+78h] [rbp-11h] BYREF
  int v24; // [rsp+8Ch] [rbp+3h]

  v7 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  v18 = 0LL;
  v19 = 0LL;
  if ( ((int (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v19) >= 0 )
  {
    v24 = -1;
    v21 = 0LL;
    v22 = 0LL;
    v23 = PKEY_DateModified;
    v20 = 100LL;
    v16 = CreateSortColumnArray(0LL, &v23, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v21);
    v10 = v16;
    if ( v16 >= 0 )
    {
      v16 = SHCreatePostEnumOpBindCtx(0LL, (DWORD *)&v20, (struct IBindCtx **)&pv);
      v10 = v16;
      if ( v16 >= 0 )
      {
        v11 = pv;
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 216LL))(
                v19,
                0LL,
                pv,
                16480LL,
                0LL,
                &v18);
        v10 = v12 != 0 ? 0x80004005 : 0;
        v16 = v10;
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 16LL))(v11, v12);
      }
    }
    SafeRelease<IUpdatableItemSet>(&v21);
    SafeRelease<IUpdatableItemSet>(&v22);
LABEL_9:
    if ( v10 < 0 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( ((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         96LL,
         &v18) )
  {
    v10 = -2147467259;
    v16 = -2147467259;
    goto LABEL_9;
  }
  v16 = 0;
LABEL_10:
  v13 = 0;
  while ( !*((_DWORD *)this + 16)
       && v7 < 100
       && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v18 + 24LL))(
             v18,
             1LL,
             &pv,
             0LL) )
  {
    v14 = CFolderThumbnail::_AddItemToExtractionArray(this, a2, (struct _ITEMID_CHILD *)pv, a3, a4);
    if ( v14 )
    {
      if ( v14 == 1 )
        v13 = 1;
    }
    else
    {
      ++v7;
    }
    CoTaskMemFree(pv);
  }
  v10 = v16;
  if ( !v7 )
    v10 = v13 != 0 ? 1 : -2147467259;
LABEL_21:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  return (unsigned int)v10;
}
