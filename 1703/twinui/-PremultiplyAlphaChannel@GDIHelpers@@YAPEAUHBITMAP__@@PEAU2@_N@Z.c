/*
 * XREFs of ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x1804B06BC
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804AF344 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP.c)
 * Callees:
 *     ?PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z @ 0x1804B063C (-PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z.c)
 */

HBITMAP__ *__fastcall GDIHelpers::PremultiplyAlphaChannel(HBITMAP__ *hbmImage, bool a2)
{
  HANDLE v2; // rax
  HANDLE v3; // rbx
  BOOL v4; // r9d
  unsigned __int64 v5; // r10
  unsigned int v6; // eax
  _BYTE *v7; // r11
  tagBITMAP bmImage; // [rsp+30h] [rbp-28h] BYREF

  v2 = CopyImage(hbmImage, 0, 0, 0, 0x2000u);
  v3 = v2;
  if ( v2 )
  {
    if ( GetObjectW(v2, 32, &bmImage) )
    {
      if ( bmImage.bmBits )
      {
        if ( bmImage.bmBitsPixel == 32 )
        {
          v4 = 0;
          v5 = (unsigned int)bmImage.bmHeight * (unsigned __int64)(unsigned int)bmImage.bmWidth;
          if ( v5 <= 0xFFFFFFFF )
          {
            v6 = 0;
            if ( (_DWORD)v5 )
            {
              v7 = (char *)bmImage.bmBits + 3;
              while ( !v4 )
              {
                v4 = *v7 != 0;
                ++v6;
                v7 += 4;
                if ( v6 >= (unsigned int)v5 )
                {
                  if ( !v4 )
                    return (HBITMAP__ *)v3;
                  break;
                }
              }
              GDIHelpers::PreProcessDIB(bmImage.bmWidth, bmImage.bmHeight, (tagRGBQUAD *)bmImage.bmBits, v4);
            }
          }
        }
      }
    }
  }
  return (HBITMAP__ *)v3;
}
