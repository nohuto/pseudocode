/*
 * XREFs of CreateBitmapFromIcon @ 0x180509BF0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800C1B5C (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x180215AD8 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803BD3C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180472B28 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804B33A8 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804D7184 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F59C0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     Create32BitHBITMAP @ 0x1800CC564 (Create32BitHBITMAP.c)
 *     ImageList_ReplaceIcon @ 0x1800DABE4 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800DC184 (ImageList_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     HIMAGELIST_QueryInterface @ 0x180564968 (HIMAGELIST_QueryInterface.c)
 */

__int64 __fastcall CreateBitmapFromIcon(HICON hicon, unsigned int a2, __int64 a3, LONG *a4, _QWORD *a5)
{
  int v8; // ebx
  HDC CompatibleDC; // rax
  HDC v10; // rsi
  HGDIOBJ v11; // rax
  struct _IMAGELIST *v12; // rax
  struct _IMAGELIST *v13; // rdi
  HGDIOBJ v14; // rax
  void *ppv; // [rsp+30h] [rbp-81h] BYREF
  HGDIOBJ h; // [rsp+38h] [rbp-79h] BYREF
  HGDIOBJ v18; // [rsp+40h] [rbp-71h]
  int v19; // [rsp+50h] [rbp-61h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-59h] BYREF
  int v21; // [rsp+60h] [rbp-51h]
  HDC v22; // [rsp+68h] [rbp-49h]
  LONG v23; // [rsp+78h] [rbp-39h]
  LONG v24; // [rsp+7Ch] [rbp-35h]
  int v25; // [rsp+88h] [rbp-29h]
  int v26; // [rsp+8Ch] [rbp-25h]
  int v27; // [rsp+90h] [rbp-21h]
  _DWORD v28[4]; // [rsp+B0h] [rbp-1h] BYREF

  *a5 = 0LL;
  v8 = Create32BitHBITMAP(0LL, a4, 0LL, (HBITMAP *)&h);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v8 = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_17:
    DeleteObject(h);
    *a5 = 0LL;
    return (unsigned int)v8;
  }
  v11 = SelectObject(CompatibleDC, h);
  v28[0] = 0;
  v28[1] = 0;
  v18 = v11;
  v28[2] = *a4;
  v28[3] = a4[1];
  SHFillRectClr(v10, v28, 0xFFFFFFFFLL);
  ppv = 0LL;
  if ( hicon )
  {
    v8 = -2147024882;
    v12 = ImageList_Create(*a4, a4[1], 0x21u, 1, 1);
    v13 = v12;
    if ( !v12 )
      goto LABEL_13;
    a2 = ImageList_ReplaceIcon(v12, -1, hicon);
    if ( a2 != -1 )
      v8 = HIMAGELIST_QueryInterface(v13, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
    ImageList_Destroy(v13);
  }
  else
  {
    v8 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
    if ( v8 < 0 )
      goto LABEL_13;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 256LL))(
           ppv,
           (unsigned int)*a4,
           (unsigned int)a4[1]);
    if ( v8 < 0 )
      goto LABEL_13;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 296LL))(ppv, a2, 0LL);
  }
  if ( v8 >= 0 )
  {
    v19 = 88;
    memset_0(v20, 0, 0x50uLL);
    v23 = *a4;
    v24 = a4[1];
    v25 = -16777216;
    v26 = -16777216;
    v21 = a2 & 0xFFFFFF;
    v22 = v10;
    v27 = 327681;
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 64LL))(ppv, &v19);
  }
LABEL_13:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  v14 = SelectObject(v10, v18);
  *a5 = v14;
  if ( v8 >= 0 && !v14 )
    v8 = -2147467259;
  DeleteDC(v10);
  if ( v8 < 0 )
    goto LABEL_17;
  return (unsigned int)v8;
}
