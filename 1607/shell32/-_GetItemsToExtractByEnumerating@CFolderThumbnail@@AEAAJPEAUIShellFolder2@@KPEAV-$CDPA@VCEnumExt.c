/*
 * XREFs of ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804875C8
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487420 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800C6A18 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHClearEnumHintInfo@@YAXPEAUtagENUMHINTINFO@@@Z @ 0x18035162C (-SHClearEnumHintInfo@@YAXPEAUtagENUMHINTINFO@@@Z.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x180351654 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487204 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 */

__int64 __fastcall CFolderThumbnail::_GetItemsToExtractByEnumerating(
        CFolderThumbnail *this,
        IShellFolder *psf,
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
  int v16; // [rsp+40h] [rbp-39h]
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v18; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+58h] [rbp-21h] BYREF
  __int64 v20; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp-11h] BYREF
  PROPERTYKEY v22; // [rsp+78h] [rbp-1h] BYREF
  int v23; // [rsp+8Ch] [rbp+13h]

  v7 = 0;
  QueryInterface = psf->lpVtbl->QueryInterface;
  v18 = 0LL;
  v19 = 0LL;
  if ( ((int (__fastcall *)(IShellFolder *, GUID *, __int64 *))QueryInterface)(
         psf,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v19) >= 0 )
  {
    v23 = -1;
    v21[0] = 0LL;
    v21[1] = 0LL;
    v22 = PKEY_DateModified;
    v20 = 100LL;
    v16 = CreateSortColumnArray(0LL, &v22, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v21);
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
    SHClearEnumHintInfo((struct tagENUMHINTINFO *)&v20);
LABEL_9:
    if ( v10 < 0 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psf->lpVtbl->EnumObjects)(
         psf,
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
  while ( (int)CRunnableTask::ShouldContinue(this) >= 0
       && v7 < 100
       && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v18 + 24LL))(
             v18,
             1LL,
             &pv,
             0LL) )
  {
    v14 = CFolderThumbnail::_AddItemToExtractionArray(this, psf, (struct _ITEMIDLIST_RELATIVE *)pv, a3, a4);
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
