/*
 * XREFs of CreateBitmapFromIcon @ 0x18002AC20
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800295F8 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180153308 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803CC4FC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1803E3210 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180470408 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804D6E34 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F4EF0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     HIMAGELIST_QueryInterface @ 0x18002B0CC (HIMAGELIST_QueryInterface.c)
 *     ImageList_ReplaceIcon @ 0x18002B13C (ImageList_ReplaceIcon.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateBitmapFromIcon(HICON hicon, unsigned int a2, __int64 a3, const struct tagSIZE *a4, _QWORD *a5)
{
  HRESULT Interface; // ebx
  HDC CompatibleDC; // rax
  HDC v10; // rdi
  HGDIOBJ v11; // rax
  HGDIOBJ v12; // rax
  struct _IMAGELIST *v14; // rax
  struct _IMAGELIST *v15; // r14
  HGDIOBJ h; // [rsp+30h] [rbp-81h] BYREF
  HGDIOBJ v17; // [rsp+38h] [rbp-79h]
  void *ppvObj[2]; // [rsp+40h] [rbp-71h] BYREF
  int v19; // [rsp+50h] [rbp-61h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-59h] BYREF
  int v21; // [rsp+60h] [rbp-51h]
  HDC v22; // [rsp+68h] [rbp-49h]
  LONG cx; // [rsp+78h] [rbp-39h]
  LONG cy; // [rsp+7Ch] [rbp-35h]
  int v25; // [rsp+88h] [rbp-29h]
  int v26; // [rsp+8Ch] [rbp-25h]
  int v27; // [rsp+90h] [rbp-21h]
  _DWORD v28[4]; // [rsp+B0h] [rbp-1h] BYREF

  *a5 = 0LL;
  Interface = Create32BitHBITMAP(0LL, a4, 0LL, (HBITMAP *)&h);
  if ( Interface < 0 )
    return (unsigned int)Interface;
  Interface = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_18:
    DeleteObject(h);
    *a5 = 0LL;
    return (unsigned int)Interface;
  }
  v11 = SelectObject(CompatibleDC, h);
  v28[0] = 0;
  v28[1] = 0;
  v17 = v11;
  v28[2] = a4->cx;
  v28[3] = a4->cy;
  SHFillRectClr(v10, v28, 0xFFFFFFFFLL);
  ppvObj[0] = 0LL;
  if ( hicon )
  {
    Interface = -2147024882;
    v14 = ImageList_Create(a4->cx, a4->cy, 0x21u, 1, 1);
    v15 = v14;
    if ( !v14 )
      goto LABEL_9;
    a2 = ImageList_ReplaceIcon(v14, -1, hicon);
    if ( a2 != -1 )
      Interface = HIMAGELIST_QueryInterface(v15, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppvObj);
    ImageList_Destroy(v15);
  }
  else
  {
    Interface = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppvObj);
    if ( Interface < 0 )
      goto LABEL_9;
    Interface = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 256LL))(
                  ppvObj[0],
                  (unsigned int)a4->cx,
                  (unsigned int)a4->cy);
    if ( Interface < 0 )
      goto LABEL_9;
    Interface = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 296LL))(ppvObj[0], a2, 0LL);
  }
  if ( Interface >= 0 )
  {
    v19 = 88;
    memset_0(v20, 0, 0x50uLL);
    cx = a4->cx;
    cy = a4->cy;
    v25 = -16777216;
    v26 = -16777216;
    v21 = a2 & 0xFFFFFF;
    v22 = v10;
    v27 = 327681;
    Interface = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObj[0] + 64LL))(ppvObj[0], &v19);
  }
LABEL_9:
  SafeRelease<IViewSettings>(ppvObj);
  v12 = SelectObject(v10, v17);
  *a5 = v12;
  if ( Interface >= 0 && !v12 )
    Interface = -2147467259;
  DeleteDC(v10);
  if ( Interface < 0 )
    goto LABEL_18;
  return (unsigned int)Interface;
}
