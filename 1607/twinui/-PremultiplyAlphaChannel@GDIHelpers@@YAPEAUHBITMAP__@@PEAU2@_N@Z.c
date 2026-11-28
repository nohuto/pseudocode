/*
 * XREFs of ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x180062DBC
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x180062AE0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP.c)
 *     ?LoadBitmapFromResource@GDIHelpers@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUHBITMAP__@@@Z @ 0x1803539C0 (-LoadBitmapFromResource@GDIHelpers@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z @ 0x180062E70 (-PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z.c)
 */

HANDLE __fastcall GDIHelpers::PremultiplyAlphaChannel(GDIHelpers *this, HBITMAP a2)
{
  HANDLE v2; // rax
  HANDLE v3; // rbx
  __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned int v6; // eax
  _BYTE *v7; // r11
  UINT flags; // [rsp+20h] [rbp-38h]
  char pv[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-24h]
  unsigned int v12; // [rsp+38h] [rbp-20h]
  __int16 v13; // [rsp+42h] [rbp-16h]
  int v14[4]; // [rsp+48h] [rbp-10h]

  v2 = CopyImage(this, 0, 0, 0, 0x2000u);
  v3 = v2;
  if ( v2 )
  {
    if ( GetObjectW(v2, 32, pv) )
    {
      if ( *(_QWORD *)v14 )
      {
        if ( v13 == 32 )
        {
          v4 = 0LL;
          v5 = v12 * (unsigned __int64)v11;
          if ( v5 <= 0xFFFFFFFF )
          {
            v6 = 0;
            if ( (_DWORD)v5 )
            {
              v7 = (_BYTE *)(*(_QWORD *)v14 + 3LL);
              while ( !(_DWORD)v4 )
              {
                if ( *v7 )
                  v4 = 1LL;
                ++v6;
                v7 += 4;
                if ( v6 >= (unsigned int)v5 )
                {
                  if ( !(_DWORD)v4 )
                    return v3;
                  break;
                }
              }
              GDIHelpers::PreProcessDIB((GDIHelpers *)v11, v12, v14[0], (struct tagRGBQUAD *)v4, flags);
            }
          }
        }
      }
    }
  }
  return v3;
}
