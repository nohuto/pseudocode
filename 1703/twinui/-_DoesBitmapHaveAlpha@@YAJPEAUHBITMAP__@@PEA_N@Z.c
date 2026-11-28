/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800F0050
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800EFB5C (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DoesBitmapHaveAlpha(HBITMAP hbmp, bool *pfHasAlpha)
{
  int Error; // ebx
  unsigned __int64 v5; // rdi
  char *lpvBits; // rsi
  size_t v7; // rbx
  HDC DC; // r14
  bool v9; // al
  int v10; // edx
  _BYTE *v11; // rcx
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-29h] BYREF
  tagBITMAP bmp; // [rsp+48h] [rbp-21h] BYREF
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-1h] BYREF

  *pfHasAlpha = 0;
  if ( GetObjectW(hbmp, 32, &bmp) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( bmp.bmPlanes == 1 && bmp.bmBitsPixel == 32 )
  {
    v5 = (unsigned int)bmp.bmHeight * (unsigned __int64)(unsigned int)bmp.bmWidth;
    if ( v5 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v5, 4uLL) )
    {
      lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v5);
      if ( lpvBits )
      {
        v7 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v7 = ppMalloc->GetSize(ppMalloc, lpvBits);
          ppMalloc->Release(ppMalloc);
        }
        memset_0(lpvBits, 0, v7);
        DC = GetDC(0LL);
        if ( DC )
        {
          memset_0(&bmi, 0, sizeof(bmi));
          bmi.bmiHeader.biCompression = 0;
          bmi.bmiHeader.biWidth = bmp.bmWidth;
          bmi.bmiHeader.biSize = 40;
          bmi.bmiHeader.biHeight = bmp.bmHeight;
          *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
          if ( GetDIBits(DC, hbmp, 0, bmp.bmHeight, lpvBits, &bmi, 0) )
          {
            Error = 0;
            v9 = 0;
            v10 = 0;
            if ( (int)v5 > 0 )
            {
              v11 = lpvBits + 3;
              do
              {
                if ( v9 )
                  break;
                v9 = *v11 != 0;
                ++v10;
                v11 += 4;
              }
              while ( v10 < (int)v5 );
            }
            *pfHasAlpha = v9;
          }
          else
          {
            Error = -2147467259;
          }
          ReleaseDC(0LL, DC);
        }
        else
        {
          Error = -2147467259;
        }
        CoTaskMemFree(lpvBits);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)Error;
}
