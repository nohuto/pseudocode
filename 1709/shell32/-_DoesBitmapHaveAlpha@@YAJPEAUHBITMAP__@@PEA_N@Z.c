/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x18009C094
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x18009BF94 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DoesBitmapHaveAlpha(HBITMAP hbm, bool *a2)
{
  __int64 v4; // rcx
  unsigned int Error; // ebx
  unsigned __int64 v6; // rcx
  signed int v7; // esi
  char *lpvBits; // rdi
  size_t v9; // rbx
  HDC DC; // r14
  bool v11; // al
  signed int v12; // edx
  _BYTE *v13; // rcx
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pv[4]; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-1Dh]
  UINT cLines; // [rsp+50h] [rbp-19h]
  __int16 v19; // [rsp+58h] [rbp-11h]
  __int16 v20; // [rsp+5Ah] [rbp-Fh]
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-1h] BYREF

  *a2 = 0;
  if ( GetObjectW(hbm, 32, pv) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError(v4);
    if ( (Error & 0x80000000) != 0 )
      return Error;
  }
  if ( v19 == 1 && v20 == 32 )
  {
    v6 = cLines * (unsigned __int64)v17;
    v7 = -1;
    if ( v6 <= 0xFFFFFFFF )
      v7 = cLines * v17;
    Error = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v6 <= 0xFFFFFFFF )
    {
      if ( is_mul_ok((unsigned int)v7, 4uLL) )
      {
        lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v7);
        if ( lpvBits )
        {
          v9 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, lpvBits);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(lpvBits, 0, v9);
          DC = GetDC(0LL);
          if ( DC )
          {
            memset_0(&bmi, 0, sizeof(bmi));
            bmi.bmiHeader.biCompression = 0;
            bmi.bmiHeader.biWidth = v17;
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = cLines;
            *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
            if ( GetDIBits(DC, hbm, 0, cLines, lpvBits, &bmi, 0) )
            {
              Error = 0;
              v11 = 0;
              v12 = 0;
              if ( v7 > 0 )
              {
                v13 = lpvBits + 3;
                do
                {
                  if ( v11 )
                    break;
                  v11 = *v13 != 0;
                  ++v12;
                  v13 += 4;
                }
                while ( v12 < v7 );
              }
              *a2 = v11;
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
  }
  return Error;
}
