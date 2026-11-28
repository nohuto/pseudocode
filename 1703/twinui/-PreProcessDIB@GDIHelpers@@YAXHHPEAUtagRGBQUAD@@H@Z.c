/*
 * XREFs of ?PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z @ 0x1804B063C
 * Callers:
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x1804B06BC (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GDIHelpers::PreProcessDIB(int cx, int cy, tagRGBQUAD *pargb, int a4)
{
  int v4; // ecx
  __int64 v5; // r10
  unsigned __int8 *p_rgbReserved; // r9
  int v7; // r8d
  int v8; // ecx
  unsigned int v9; // kr00_4
  int v10; // ecx

  v4 = cy * cx;
  v5 = v4;
  if ( v4 > 0 )
  {
    p_rgbReserved = &pargb->rgbReserved;
    do
    {
      if ( *p_rgbReserved )
      {
        v7 = *p_rgbReserved;
        v8 = v7 * *(p_rgbReserved - 2);
        *(p_rgbReserved - 1) = (v7 * (unsigned int)*(p_rgbReserved - 1) + 128) / 0xFF;
        v9 = v8 + 128;
        v10 = v7 * *(p_rgbReserved - 3);
        *(p_rgbReserved - 2) = v9 / 0xFF;
        *(p_rgbReserved - 3) = (v10 + 128) / 0xFFu;
      }
      else
      {
        *(_DWORD *)(p_rgbReserved - 3) = 0;
      }
      p_rgbReserved += 4;
      --v5;
    }
    while ( v5 );
  }
}
