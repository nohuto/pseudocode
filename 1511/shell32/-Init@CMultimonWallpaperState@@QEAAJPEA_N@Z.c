/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180090188
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800A74A8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800A78AC (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18008FB1C (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008FB60 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800A82D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800A8390 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18011BA00 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x18011C4F0 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18011C890 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x18011CA2C (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, bool *a2)
{
  int v2; // ebx
  HDPA v4; // rax
  signed int refreshed; // edi
  int v6; // eax
  int v7; // r13d
  __int64 v8; // r15
  __int64 v9; // r12
  CTranscodedImage *v10; // rax
  CTranscodedImage *v11; // rsi
  int TranscodedImageData; // ebp
  unsigned int v13; // edx
  signed int inserted; // eax
  unsigned int v16; // [rsp+30h] [rbp-388h]
  unsigned int v18; // [rsp+40h] [rbp-378h] BYREF
  _DWORD v19[3]; // [rsp+44h] [rbp-374h] BYREF
  _BYTE v20[8]; // [rsp+50h] [rbp-368h] BYREF
  int v21; // [rsp+58h] [rbp-360h]
  int v22; // [rsp+5Ch] [rbp-35Ch]
  unsigned __int16 v23[128]; // [rsp+270h] [rbp-148h] BYREF

  v2 = 0;
  if ( a2 )
    *a2 = 0;
  CMultimonWallpaperState::Reset(this);
  *((_DWORD *)this + 81) = -1;
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", v19) >= 0 )
    *((_DWORD *)this + 81) = v19[0];
  v4 = g_pfn_DPA_Create(4);
  v16 = 0;
  *(_QWORD *)this = v4;
  v18 = -1;
  refreshed = v4 == 0LL ? 0x80004005 : 0;
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", &v18) < 0
    || (v6 = v18, v18 > 0x100) )
  {
    v6 = 256;
  }
  v7 = 0;
  if ( refreshed >= 0 )
  {
    v8 = 0LL;
    v9 = v6;
    do
    {
      if ( v8 >= v9 )
        break;
      v10 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        CTranscodedImage::CTranscodedImage(v10, v7);
        *((_DWORD *)v11 + 374) = -1;
        *((_QWORD *)v11 + 185) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                                v11,
                                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v20);
        if ( TranscodedImageData < 0
          || (*((_DWORD *)v11 + 367) = v21,
              *((_DWORD *)v11 + 368) = v22,
              TranscodedImageData = CMemoryCachedImage::Init(v11, (const unsigned __int16 *)v11 + 314, 0, 0, 1),
              TranscodedImageData < 0)
          || (TranscodedImageData = StringCchCopyW((unsigned __int16 *)v11 + 606, 0x80uLL, v23), TranscodedImageData < 0) )
        {
          CMemoryCachedImage::Reset(v11);
        }
        else
        {
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       this,
                       v16++,
                       v11);
          refreshed = inserted;
          *((_BYTE *)this + v8 + 48) = 1;
        }
        if ( refreshed < 0 || TranscodedImageData < 0 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v11, v13);
      }
      else
      {
        refreshed = -2147024882;
      }
      ++v7;
      ++v8;
    }
    while ( refreshed >= 0 );
    if ( refreshed >= 0 )
    {
      refreshed = CMultimonWallpaperState::RefreshDisplayConfig(this, a2);
      if ( refreshed >= 0 )
      {
        if ( *(_QWORD *)this )
          v2 = **(_DWORD **)this;
        if ( v2 < 1 )
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)refreshed;
}
