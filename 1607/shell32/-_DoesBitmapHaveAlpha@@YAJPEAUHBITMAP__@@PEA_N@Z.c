/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180029700
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800295F8 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DoesBitmapHaveAlpha(HBITMAP hbm, bool *a2)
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
  _BYTE pv[4]; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-1Dh]
  UINT cLines; // [rsp+50h] [rbp-19h]
  __int16 v17; // [rsp+58h] [rbp-11h]
  __int16 v18; // [rsp+5Ah] [rbp-Fh]
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-1h] BYREF

  *a2 = 0;
  if ( GetObjectW(hbm, 32, pv) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( v17 == 1 && v18 == 32 )
  {
    v5 = cLines * (unsigned __int64)v15;
    if ( v5 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v5, 4uLL) )
    {
      lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v5);
      if ( lpvBits )
      {
        v7 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v7 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, lpvBits);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(lpvBits, 0, v7);
        DC = GetDC(0LL);
        if ( DC )
        {
          memset_0(&bmi, 0, sizeof(bmi));
          bmi.bmiHeader.biCompression = 0;
          bmi.bmiHeader.biWidth = v15;
          bmi.bmiHeader.biSize = 40;
          bmi.bmiHeader.biHeight = cLines;
          *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
          if ( GetDIBits(DC, hbm, 0, cLines, lpvBits, &bmi, 0) )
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
            *a2 = v9;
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
