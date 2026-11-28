/*
 * XREFs of ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180486250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18025BDD8 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x180301AE4 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180485EB0 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x180486638 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180486C2C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x180487058 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180487B50 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x180488468 (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 */

__int64 __fastcall CFolderThumbnail::Extract(CFolderThumbnail *this, HBITMAP *a2)
{
  HBITMAP *v2; // rdi
  int v3; // edx
  int Thumbnails; // esi
  CFolderThumbnail *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  HDPA v9; // rcx
  HDC CompatibleDC; // rax
  HDC v11; // r15
  HBITMAP v12; // r12
  HGDIOBJ v13; // rax
  int v14; // r13d
  int v15; // eax
  CFolderThumbnail *v16; // rcx
  enum SHSTOCKICONID IconId; // eax
  int v18; // r9d
  struct tagSIZE v19; // rbx
  HDC v20; // rax
  HDC hdcSrc; // r13
  HGDIOBJ v22; // rax
  void *v23; // rdi
  bool v24; // r9
  int v25; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, HGDIOBJ *); // rax
  bool v27; // zf
  int v28; // ecx
  int WideThumbnailHeightFromWidth; // eax
  int v30; // r9d
  int v31; // edx
  bool v32; // cf
  int wDest[2]; // [rsp+60h] [rbp-29h] BYREF
  HDPA hdpa; // [rsp+68h] [rbp-21h] BYREF
  HBITMAP *v36; // [rsp+70h] [rbp-19h]
  HGDIOBJ v37; // [rsp+78h] [rbp-11h]
  HGDIOBJ h; // [rsp+80h] [rbp-9h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v40[2]; // [rsp+90h] [rbp+7h] BYREF

  v36 = a2;
  *a2 = 0LL;
  v2 = a2;
  v3 = *((unsigned __int8 *)this + 56);
  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v3) )
  {
    Thumbnails = -2147467259;
    goto LABEL_49;
  }
  CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72));
  Thumbnails = CFolderThumbnail::_GetThumbnails(v6);
  if ( Thumbnails >= 0 || *((_BYTE *)this + 68) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v7, &Thumbnails_FolderThumbnailRender_Start);
    if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72)) )
    {
      v9 = hdpa;
      if ( hdpa )
        v25 = *(_DWORD *)hdpa;
      else
        v25 = 0;
      if ( v25 > 0 )
      {
        Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, HGDIOBJ *))g_pfn_DPA_GetPtr(hdpa, 0LL);
        ho = 0LL;
        Thumbnails = (**Ptr)(Ptr, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &ho);
        if ( Thumbnails >= 0 )
        {
          v27 = (*((_BYTE *)this + 72) & 4) == 0;
          v28 = *((_DWORD *)this + 15);
          wDest[0] = v28;
          if ( v27 )
            WideThumbnailHeightFromWidth = *((_DWORD *)this + 16);
          else
            WideThumbnailHeightFromWidth = GetWideThumbnailHeightFromWidth(v28);
          wDest[1] = WideThumbnailHeightFromWidth;
          v30 = 16 * (*((_DWORD *)this + 18) & 2);
          v31 = 16 * (*((_DWORD *)this + 18) & 4);
          v32 = (*((_DWORD *)this + 18) & 8) != 0;
          h = 0LL;
          Thumbnails = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, _QWORD, HGDIOBJ *))(*(_QWORD *)ho + 32LL))(
                         ho,
                         *(_QWORD *)wDest,
                         v30 | v31 | (v32 ? 0x80000 : 0x10000) | 0x40008u,
                         &h);
          if ( Thumbnails >= 0 )
            Thumbnails = (*(__int64 (__fastcall **)(HGDIOBJ, HBITMAP *))(*(_QWORD *)h + 56LL))(h, v2);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&h);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ho);
      }
      else
      {
        Thumbnails = -2147467259;
      }
      goto LABEL_46;
    }
    *(_QWORD *)wDest = 0x10000000100LL;
    Thumbnails = CFolderThumbnail::CombineThumbnails(v8, &hdpa, (struct tagSIZE)0x10000000100LL, (HBITMAP *)&ho);
    if ( Thumbnails < 0 )
    {
LABEL_46:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)v9, &Thumbnails_FolderThumbnailRender_Stop);
      goto LABEL_48;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    v11 = CompatibleDC;
    if ( !CompatibleDC )
    {
      Thumbnails = -2147467259;
LABEL_32:
      DeleteObject(ho);
      goto LABEL_46;
    }
    Thumbnails = Create32BitHBITMAP(CompatibleDC, (const struct tagSIZE *)wDest, 0LL, (HBITMAP *)&h);
    if ( Thumbnails >= 0 )
    {
      v12 = (HBITMAP)h;
      v13 = SelectObject(v11, h);
      v40[0] = 0LL;
      v14 = wDest[0];
      v37 = v13;
      v40[1] = *(_QWORD *)wDest;
      SHFillRectClr(v11, v40, 0xFFFFFFFFLL);
      if ( hdpa )
        v15 = *(_DWORD *)hdpa;
      else
        v15 = 0;
      v16 = (CFolderThumbnail *)((char *)this - 72);
      if ( v15 )
      {
        IconId = CFolderThumbnail::GetIconId(v16, 0);
        v18 = 1;
      }
      else
      {
        IconId = CFolderThumbnail::GetIconId(v16, 1);
        v18 = 0;
      }
      v19 = *(struct tagSIZE *)wDest;
      Thumbnails = CFolderThumbnail::s_DrawIcon(IconId, v11, *(struct tagSIZE *)wDest, v18);
      if ( Thumbnails >= 0 )
      {
        v20 = CreateCompatibleDC(v11);
        hdcSrc = v20;
        if ( v20 )
        {
          v22 = SelectObject(v20, ho);
          LODWORD(h) = 33488896;
          v23 = v22;
          GdiAlphaBlend(v11, 0, 0, wDest[0], wDest[1], hdcSrc, 0, 0, wDest[0], wDest[1], (BLENDFUNCTION)33488896);
          SelectObject(hdcSrc, v23);
          DeleteDC(hdcSrc);
          v2 = v36;
        }
        else
        {
          Thumbnails = -2147467259;
        }
        if ( Thumbnails >= 0 )
          Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_FOLDERFRONT, v11, v19, 1);
        v14 = wDest[0];
      }
      SelectObject(v11, v37);
      if ( Thumbnails >= 0 )
      {
        if ( v14 == *((_DWORD *)this + 15) )
        {
          *v2 = v12;
          goto LABEL_31;
        }
        Thumbnails = ScaleImageWithWIC(0LL, v12, *(struct tagSIZE *)((char *)this + 60), v24, v2);
      }
      if ( v12 )
        DeleteObject(v12);
    }
LABEL_31:
    DeleteDC(v11);
    goto LABEL_32;
  }
LABEL_48:
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
LABEL_49:
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)Thumbnails;
}
