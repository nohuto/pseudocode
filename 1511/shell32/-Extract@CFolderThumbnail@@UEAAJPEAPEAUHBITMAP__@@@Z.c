/*
 * XREFs of ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180465550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     Create32BitHBITMAP @ 0x1800CC564 (Create32BitHBITMAP.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804653DC (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x180465970 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x180465F78 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180466B50 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x1804674A8 (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18051CE3C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall CFolderThumbnail::Extract(CFolderThumbnail *this, HBITMAP *a2)
{
  HBITMAP *v2; // r13
  int Thumbnails; // esi
  CFolderThumbnail *v5; // rcx
  __int64 v6; // rcx
  HDC CompatibleDC; // rax
  HDC v8; // r15
  HBITMAP v9; // r12
  HGDIOBJ v10; // rax
  int v11; // edi
  int v12; // eax
  CFolderThumbnail *v13; // rcx
  enum SHSTOCKICONID IconId; // eax
  int v15; // r9d
  struct tagSIZE v16; // rbx
  HDC v17; // rax
  HDC hdcSrc; // r13
  HGDIOBJ v19; // rax
  void *v20; // rdi
  bool v21; // r9
  int v22; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, HBITMAP **); // rax
  bool v24; // zf
  int v25; // ecx
  int v26; // eax
  int v27; // ecx
  int v28; // edx
  int v29; // esi
  struct _DPA *v30; // rbx
  int wDest[2]; // [rsp+60h] [rbp-29h] BYREF
  HDPA hdpa; // [rsp+68h] [rbp-21h] BYREF
  HGDIOBJ ho; // [rsp+70h] [rbp-19h] BYREF
  HGDIOBJ v35; // [rsp+78h] [rbp-11h]
  HGDIOBJ h; // [rsp+80h] [rbp-9h] BYREF
  HBITMAP *v37; // [rsp+88h] [rbp-1h] BYREF
  _DWORD v38[2]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v39; // [rsp+98h] [rbp+Fh]

  *a2 = 0LL;
  v2 = a2;
  hdpa = 0LL;
  v37 = a2;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
         &hdpa,
         *((unsigned __int8 *)this + 56)) )
  {
    CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72));
    Thumbnails = CFolderThumbnail::_GetThumbnails(v5);
    if ( Thumbnails < 0 && !*((_BYTE *)this + 68) )
    {
LABEL_48:
      CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
      goto LABEL_49;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Thumbnails_FolderThumbnailRender_Start);
    if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72)) )
    {
      if ( hdpa )
        v22 = *(_DWORD *)hdpa;
      else
        v22 = 0;
      if ( v22 > 0 )
      {
        Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, HBITMAP **))g_pfn_DPA_GetPtr(hdpa, 0LL);
        v37 = 0LL;
        Thumbnails = (**Ptr)(Ptr, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &v37);
        if ( Thumbnails >= 0 )
        {
          v24 = (*((_BYTE *)this + 72) & 4) == 0;
          v25 = *((_DWORD *)this + 15);
          wDest[0] = v25;
          if ( v24 )
            v26 = *((_DWORD *)this + 16);
          else
            v26 = MulDiv(v25, 13, 19);
          wDest[1] = v26;
          v27 = 16 * (*((_DWORD *)this + 18) & 4);
          v28 = 16 * (*((_DWORD *)this + 18) & 2);
          v29 = -((*((_DWORD *)this + 18) & 8) != 0);
          h = 0LL;
          Thumbnails = (*((__int64 (__fastcall **)(HBITMAP *, _QWORD, _QWORD, HGDIOBJ *))*v37 + 4))(
                         v37,
                         *(_QWORD *)wDest,
                         v28 | v27 | ((v29 & 0x70000) + 0x10000) | 0x40008u,
                         &h);
          if ( Thumbnails >= 0 )
            Thumbnails = (*(__int64 (__fastcall **)(HGDIOBJ, HBITMAP *))(*(_QWORD *)h + 56LL))(h, v2);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&h);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v37);
      }
      else
      {
        Thumbnails = -2147467259;
      }
      goto LABEL_46;
    }
    *(_QWORD *)wDest = 0x10000000100LL;
    Thumbnails = CFolderThumbnail::CombineThumbnails(v6, &hdpa, (struct tagSIZE)0x10000000100LL, (HBITMAP *)&ho);
    if ( Thumbnails < 0 )
    {
LABEL_46:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Thumbnails_FolderThumbnailRender_Stop);
      goto LABEL_48;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    v8 = CompatibleDC;
    if ( !CompatibleDC )
    {
      Thumbnails = -2147467259;
LABEL_32:
      DeleteObject(ho);
      goto LABEL_46;
    }
    Thumbnails = Create32BitHBITMAP(CompatibleDC, wDest, 0LL, (HBITMAP *)&h);
    if ( Thumbnails >= 0 )
    {
      v9 = (HBITMAP)h;
      v10 = SelectObject(v8, h);
      v11 = wDest[0];
      v38[0] = 0;
      v38[1] = 0;
      v35 = v10;
      v39 = *(_QWORD *)wDest;
      SHFillRectClr(v8, v38, 0xFFFFFFFFLL);
      if ( hdpa )
        v12 = *(_DWORD *)hdpa;
      else
        v12 = 0;
      v13 = (CFolderThumbnail *)((char *)this - 72);
      if ( v12 )
      {
        IconId = CFolderThumbnail::GetIconId(v13, 0);
        v15 = 1;
      }
      else
      {
        IconId = CFolderThumbnail::GetIconId(v13, 1);
        v15 = 0;
      }
      v16 = *(struct tagSIZE *)wDest;
      Thumbnails = CFolderThumbnail::s_DrawIcon(IconId, v8, *(struct tagSIZE *)wDest, v15);
      if ( Thumbnails >= 0 )
      {
        v17 = CreateCompatibleDC(v8);
        hdcSrc = v17;
        if ( v17 )
        {
          v19 = SelectObject(v17, ho);
          LODWORD(h) = 33488896;
          v20 = v19;
          GdiAlphaBlend(v8, 0, 0, wDest[0], wDest[1], hdcSrc, 0, 0, wDest[0], wDest[1], (BLENDFUNCTION)33488896);
          SelectObject(hdcSrc, v20);
          DeleteDC(hdcSrc);
          v11 = wDest[0];
        }
        else
        {
          Thumbnails = -2147467259;
        }
        if ( Thumbnails >= 0 )
          Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_FOLDERFRONT, v8, v16, 1);
        v2 = v37;
      }
      SelectObject(v8, v35);
      if ( Thumbnails >= 0 )
      {
        if ( v11 == *((_DWORD *)this + 15) )
        {
          *v2 = v9;
          goto LABEL_31;
        }
        Thumbnails = ScaleImageWithWIC(0LL, v9, *(struct tagSIZE *)((char *)this + 60), v21, v2);
      }
      if ( v9 )
        DeleteObject(v9);
    }
LABEL_31:
    DeleteDC(v8);
    goto LABEL_32;
  }
  Thumbnails = -2147467259;
LABEL_49:
  v30 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(v30, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)Thumbnails;
}
