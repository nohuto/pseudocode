/*
 * XREFs of ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x1803EC81C
 * Callers:
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x1803EB120 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 * Callees:
 *     Template_zz @ 0x18019E880 (Template_zz.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 *     EncodeRelativePath @ 0x180576E54 (EncodeRelativePath.c)
 */

void __fastcall LocalImageLoader_FireResultETW(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v6; // ebx
  int v7; // edx
  int v8; // eax
  const EVENT_DESCRIPTOR *v9; // rdx
  int v10[132]; // [rsp+70h] [rbp+0h] BYREF

  v6 = a1;
  if ( dword_18077C484
    && (unsigned __int8)(byte_18077C488 - 1) > 2u
    && (qword_18077C470 & 0x4000000000000004LL) != 0
    && (qword_18077C478 & 0x4000000000000004LL) == qword_18077C478
    && (int)a1 < 0 )
  {
    memset_0((void *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL), 0, 0x208uLL);
    EncodeRelativePath((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL, v7, (int)&FOLDERID_Profile, 1, a4);
    v8 = Microsoft_Windows_Immersive_ShellEnableBits;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40000) == 0 )
      goto LABEL_9;
    Template_zz(
      a1,
      (const EVENT_DESCRIPTOR *)"\"\v",
      a2,
      (const wchar_t *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  v8 = Microsoft_Windows_Immersive_ShellEnableBits;
LABEL_9:
  switch ( v6 )
  {
    case 0:
      if ( (v8 & 0x100) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_Success;
      goto LABEL_21;
    case -2147024673:
      if ( (v8 & 0x20000) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_BadSize;
      goto LABEL_21;
    case -2147023266:
      if ( (v8 & 0x20000) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_WrongFormat;
      goto LABEL_21;
  }
  a1 = (unsigned int)(v6 + 2147024894);
  if ( (unsigned int)a1 <= 1 && (v8 & 0x20000) != 0 )
  {
    v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_BadPath;
LABEL_21:
    Template_zq(a1, v9, a2, -1);
  }
}
