/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800934BC
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18007614C (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x1800C2BF0 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180027CE0 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18002815C (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x18002A630 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18002A6E8 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180030434 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x180092DF4 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180092EC4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800C327C (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::Init(struct _DPA **this, bool *a2)
{
  int v2; // ebx
  bool *v3; // r12
  HDPA v5; // rax
  BOOL v6; // esi
  signed int refreshed; // edi
  signed int v8; // eax
  int v9; // r13d
  __int64 v10; // r12
  __int64 v11; // r15
  CTranscodedImage *v12; // rax
  unsigned int v13; // r8d
  CTranscodedImage *v14; // rsi
  int TranscodedImageData; // ebp
  signed int inserted; // eax
  unsigned int v18; // [rsp+30h] [rbp-388h]
  unsigned int v20; // [rsp+40h] [rbp-378h] BYREF
  unsigned int v21[3]; // [rsp+44h] [rbp-374h] BYREF
  BYTE v22[8]; // [rsp+50h] [rbp-368h] BYREF
  int v23; // [rsp+58h] [rbp-360h]
  int v24; // [rsp+5Ch] [rbp-35Ch]
  unsigned __int16 v25[128]; // [rsp+270h] [rbp-148h] BYREF

  v2 = 0;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  CMultimonWallpaperState::Reset(this);
  *((_DWORD *)this + 81) = -1;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", v21) >= 0 )
    *((_DWORD *)this + 81) = v21[0];
  v5 = g_pfn_DPA_Create(4);
  v18 = 0;
  *this = v5;
  v6 = v5 != 0LL;
  v20 = -1;
  refreshed = v5 == 0LL ? 0x80004005 : 0;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", &v20) < 0
    || (v8 = v20, v20 > 0x100) )
  {
    v8 = 256;
  }
  v9 = 0;
  if ( v6 )
  {
    v10 = v8;
    v11 = 0LL;
    do
    {
      if ( v11 >= v10 )
        break;
      v12 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v14 = v12;
      if ( v12 )
      {
        CTranscodedImage::CTranscodedImage(v12, v9, v13);
        *((_DWORD *)v14 + 374) = -1;
        *((_QWORD *)v14 + 185) = 0LL;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        TranscodedImageData = CTranscodedImage::_GetTranscodedImageData((const WCHAR *)v14, v22);
        if ( TranscodedImageData < 0
          || (*((_DWORD *)v14 + 367) = v23,
              *((_DWORD *)v14 + 368) = v24,
              TranscodedImageData = CMemoryCachedImage::Init(v14, (const unsigned __int16 *)v14 + 314, 0, 0LL, 1),
              TranscodedImageData < 0)
          || (TranscodedImageData = StringCchCopyW((char *)v14 + 1212, 128LL, (char *)v25), TranscodedImageData < 0) )
        {
          CMemoryCachedImage::Reset(v14);
        }
        else
        {
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       this,
                       v18++,
                       v14);
          refreshed = inserted;
          *((_BYTE *)this + v11 + 48) = 1;
        }
        if ( refreshed < 0 || TranscodedImageData < 0 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v14);
      }
      else
      {
        refreshed = -2147024882;
      }
      ++v9;
      ++v11;
    }
    while ( refreshed >= 0 );
    v3 = a2;
  }
  if ( refreshed >= 0 )
  {
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)this, v3);
    if ( refreshed >= 0 )
    {
      if ( *this )
        v2 = *(_DWORD *)*this;
      if ( v2 < 1 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)refreshed;
}
