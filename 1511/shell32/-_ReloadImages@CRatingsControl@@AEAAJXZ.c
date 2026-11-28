/*
 * XREFs of ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180394760
 * Callers:
 *     ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180392F70 (-Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?OnDPIChanged@CRatingsControl@@UEAAJXZ @ 0x180393090 (-OnDPIChanged@CRatingsControl@@UEAAJXZ.c)
 *     ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z @ 0x1803933B0 (-SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1800BA394 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x180241094 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x18024113C (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1803929C4 (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ImageList_LoadImageW @ 0x180564D4C (ImageList_LoadImageW.c)
 */

__int64 __fastcall CRatingsControl::_ReloadImages(CRatingsControl *this)
{
  int Mirrored; // edi
  int v3; // eax
  char *v4; // rcx
  __int64 v5; // rax
  char *v6; // rax
  struct _IMAGELIST *v7; // rcx
  HMODULE ShellStyleHInstance; // rbp
  struct _IMAGELIST *MirroredImage; // rax
  struct _IMAGELIST *v10; // r14

  Mirrored = -2147418113;
  if ( *((_DWORD *)this + 59) <= 1u )
  {
    v3 = CRatingsControl::ComputeMetricsTableIndex((HWND *)this);
    v4 = (char *)&unk_180707390;
    v5 = 32LL * v3;
    if ( !*((_DWORD *)this + 61) )
      v4 = (char *)&unk_1807072B0;
    v6 = &v4[v5];
    v7 = (struct _IMAGELIST *)*((_QWORD *)this + 16);
    *((_QWORD *)this + 18) = v6;
    ImageList_Destroy(v7);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
    ShellStyleHInstance = GetShellStyleHInstance(0LL);
    if ( ShellStyleHInstance )
    {
      *((_QWORD *)this + 16) = ImageList_LoadImageW(
                                 ShellStyleHInstance,
                                 (LPCWSTR)*(unsigned __int16 *)(*((_QWORD *)this + 18) + 16LL),
                                 **((_DWORD **)this + 18),
                                 1,
                                 0xFFFFFFFF,
                                 0,
                                 0x2020u);
      MirroredImage = ImageList_LoadMirroredImage(
                        ShellStyleHInstance,
                        (const unsigned __int16 *)*(unsigned __int16 *)(*((_QWORD *)this + 18) + 16LL),
                        **((_DWORD **)this + 18));
      v10 = MirroredImage;
      if ( MirroredImage )
        Mirrored = ImageList_GetMirrored(MirroredImage, (struct IImageList **)this + 17);
      ImageList_Destroy(v10);
      FreeLibrary(ShellStyleHInstance);
      if ( Mirrored >= 0 )
      {
        if ( *((_QWORD *)this + 16) && *((_QWORD *)this + 17) )
          return 0;
        else
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)Mirrored;
}
